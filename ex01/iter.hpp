#pragma once

#include <iostream>

template <typename T, int length, void (*f)(T &element)>
void	iter(T *array)
{
	if (!array || length <= 0)
		return;
	for (size_t i = 0; i < length; i++)
		f(array[i]);
}
