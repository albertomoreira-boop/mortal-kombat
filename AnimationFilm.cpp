#include "AnimationFilm.h"
#include <assert.h>

AnimationFilm::AnimationFilm(SDL_Surface* bitmap, const vector<Rect> boxes, string &id) {
	this->id = id;
	this->bitmap = bitmap;
	this->boxes = boxes;
};

byte_t AnimationFilm::GetTotalFrames(void) const {
	return (byte_t)boxes.size()-1;
};

SDL_Surface* AnimationFilm::GetBitmap(void) const {
	return bitmap;
};

string AnimationFilm::GetId(void) const {
	return id;
};

Rect AnimationFilm::GetFrameBox(byte_t frameNo) const {
	assert(boxes.size() >= frameNo);
	return boxes[frameNo];
};

void AnimationFilm::DisplayFrame(SDL_Surface &d, const Point &at, byte_t frameNo, int w, int h) const {
	Rect rect = { at.x,at.y,w,h };
	Rect src = GetFrameBox(frameNo);
	SDL_BlitScaled(bitmap, &src, &d, &rect);
};


void AnimationFilm::DisplayFrame(SDL_Surface &d, Rect rect) const {
	//The rectangle were we are going to display the sprite size and coordinates
	SDL_BlitScaled(bitmap, 0, &d, &rect);
};
