#pragma once

#include "Actor/Actor.h"
#include "Util/Timer.h"

using namespace Wanted;

class Player : public Actor
{
	// 발사 모드
	enum class FireMode
	{
		None = -1,
		OneShot,
		Repeat,
	};

	// RTTI 등록
	RTTI_DECLARATIONS(Player, Actor)

public:
	Player();
	~Player();

private:
	// 다형성으로 실행이 될때 vtable을 살펴보고
	// 해당 객체가 부모인지 자식인지 파악한 후에
	// 실제 타입의 가상 함수를 호출한다.
	// 이때 vtable에는 접근 한정자가 없으므로? private에 놓아도 됨
	virtual void Tick(float deltaTime) override;

	// 오른쪽으로 이동하는 함수
	void MoveRight();

	// 왼쪽으로 이동하는 함수
	void MoveLeft();
	
	// 탄약 발사 함수
	void Fire();

	// 연속 발사 함수
	void FireInterval();

	// 발사 가능여부 확인 함수
	bool CanShoot() const;

private:
	// 발사 모드
	FireMode fireMode = FireMode::None;

	// 타이머 변수
	Timer timer;

	// 경과 시간
	//float elapsedTime = 0.0f;

	// 연사 시간 간격
	float fireInterval = 0.2f;
};

