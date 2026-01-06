#pragma once

#include "Command.h"

/// ===== 入力管理クラス ===== ///
class InputHandler
{
private:

	// 入力A
	Command* pressKeyA_;

	// 入力D
	Command* pressKeyD_;

public:

	Command* HandleInput();

	/// キーA
	void AssignMoveLeftCommand2PressKeyA();

	/// キーD
	void AssignMoveRightCommand2PressKeyD();
};
