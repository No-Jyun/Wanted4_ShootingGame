#pragma once

#include "Actor/Actor.h"
#include "Util/Timer.h"

using namespace Wanted;

class Enemy : public Actor
{
	// 이동 방향 열거형
	enum class MoveDirection
	{
		None,
		Left,
		Right,
	};

	// RTTI 선언
	RTTI_DECLARATIONS(Enemy, Actor)

public:
	Enemy(const char* image = "\\(o0o)/", int yPosition = 5);
	~Enemy();

	// Tick
	virtual void Tick(float deltaTime) override;

	// 데미지 받았을 때 처리할 함수
	void OnDamage();

private:
	// 이동 방향 열거형
	MoveDirection direction = MoveDirection::None;

	// 좌우 이동 처리를 위한 변수
	float xPosition = 0.0f;
	float moveSpeed = 5.0f;

	// 발사 타이머
	Timer timer;
};

