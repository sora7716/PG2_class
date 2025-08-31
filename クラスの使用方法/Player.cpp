#include "Player.h"

//初期化時に行う処理を書く
void Player::Initialize() {
	posX_ = 0.0f;
	posY_ = 30.0f;
	speed_ = 1.0f;
}

//更新時に行う処理を書く
void Player::Update(){
	//今回は右に移動するだけなのでposXをspeed分加算する
	posX_ += speed_;
}

//描画時に行う処理を書く
void Player::Draw(){
	//円を描画する
	Novice::DrawEllipse(static_cast<int>(posX_), static_cast<int>(posY_), 30, 30, 0.0f, WHITE, kFillModeSolid);
}
