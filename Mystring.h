#pragma once
class MyString
{
public:
	MyString()
	{
		Data = new char[1];
		Data[0] = '\0';
		Length = 0;
	}
	//constructor Overload 생성자 오버로드
	MyString(const char* InString)
	{
		Length=StringLength(InString);
		Data = new char[Length + 1];
		CopyString(InString);
	}

	
	//copy cunstructor(자기 형태를 복사, 기본은 안만들어도 동작하지만  ->heap에 자료형을 만드는 거라면 복사하려면 원형이 삭제되면 같이 사라짐
	//dangling pointer
	MyString(const MyString& Other)
	{
		Length = Other.GetLength();
		Data = new char[Other.GetLength() + 1];
		CopyString(Other.GetPointer());
	}

	bool operator==(const MyString& Other)
	{
		if (Length!=Other.GetLength())
		{
			return false;
		}
		for (int i = 0; i < Length; i++)
		{
			if (Data[i] != Other.Data[i])
			{
				return false;
			}
		}
		return true;
	}

	//생성자 지우기
	//MyString(const MyString& Other) = delete;

	//operator overloading
	MyString operator+(const MyString& RHS) const
	{ //현재의 길이 +
		size_t NewLength = Length + RHS.GetLength() + 1; '\0';
		char* NewResult = new char[NewLength];

		//기존에 있는 데이터 가져오기
		for (int i = 0; i < Length; i++)
		{
			NewResult[i] = Data[i];
		}
		int j = 0;
		for (int i = (int)Length; i < NewLength; i++)
		{
			NewResult[i] = RHS.Data[j];
			j++;
		}
		NewResult[NewLength-1]='\0';
		return MyString(NewResult);

	}
	//품질보증
	inline const char* GetPointer() const
	{
		return Data;
	}
	~MyString()
	{
		delete[] Data;
		Data = nullptr;
	}
	inline size_t GetLength() const
	{
		return Length;
	}

protected:
	char* Data;
	size_t Length;

	size_t StringLength(const char* InString) const //안에서만 실행하니까 프로텍티드로 뺍시다.
	{
		int Count = 0;
		while (InString[Count] != '\0')
		{
			Count++;
		}
		return Count;
	}
	void CopyString(const char* InString)
	{
		for (int i = 0; i < Length; i++)
		{
			Data[i] = InString[i];
		}
	}
};