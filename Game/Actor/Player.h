#pragma once

#include "Actor/Actor.h"

using namespace Wanted;

class Player : public Actor
{
	// RTTI 등록
	RTTI_DECLARATIONS(Player, Actor);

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


private:

};

