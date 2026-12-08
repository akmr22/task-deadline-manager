#include "StringUtil.h"

//前後の空白(半角・全角)を取り除いた文字列を返す
std::string trim(const std::string& text)
{
	std::string result = text;
	const std::string zenkakuSpace = "　"; //全角スペース

	// 先頭の空白を消す
	while (true)
	{
		if (result.size() >= 1 && result[0] == ' ')
		{
			result.erase(0, 1);
		}
		else if (result.compare(0, zenkakuSpace.size(), zenkakuSpace) == 0)
		{
			result.erase(0, zenkakuSpace.size());
		}
		else
		{
			break;
		}
	}

	//末尾の空白を消す
	while (true)
	{
		if (result.size() >= 1 && result[result.size() - 1] == ' ')
		{
			result.erase(result.size() - 1, 1);
		}
		else if (result.size() >= zenkakuSpace.size() 
			&& result.compare(result.size() - zenkakuSpace.size(), zenkakuSpace.size(), zenkakuSpace) == 0)
		{
			result.erase(result.size() - zenkakuSpace.size(), zenkakuSpace.size());
		}
		else
		{
			break;
		}
	}
		return result;
}


