#pragma once
#include "Actor.h"
class SpriteRenderer;
class Door : public Actor
{
	using Super = Actor;

public:
	Door(Vector pos);
	void Update(float deltaTime) override;
	void Render(HDC hdc) override;
	Vector GetEscapePosition();
	RECT GetEscapeBounds();

protected:
	// 원본 생성된 객체
	SpriteRenderer* _doorSprite = nullptr;
	SpriteRenderer* _sprite = nullptr;

};

