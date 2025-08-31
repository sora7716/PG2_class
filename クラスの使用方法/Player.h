#pragma once
#include <Novice.h>

//クラスの作り方
class Player{
public://クラス以外の場所からでも使用することができる
	//メンバ関数
	/// <summary>
	/// 初期化
	/// </summary>
	void Initialize();
	
	/// <summary>
	/// 更新
	/// </summary>
	void Update();

	/// <summary>
	/// 描画
	/// </summary>
	void Draw();

	//メンバ変数
	float posX_ = 0.0f;
	float posY_ = 0.0f;
	float speed_ = 1.0f;
};

