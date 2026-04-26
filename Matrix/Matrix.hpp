#ifndef MATRIX
#define MATRIX

#ifdef MATRIX_EXPORTS
#define API __declspec(dllexport)
#else
#define API __declspec(dllimport)
#endif

#include<string>
#include<iostream>
#include<vector>
#include<stdexcept>
#include<sstream>

struct Order { int rows;int column;};

template<typename T>
std::string to_string(T Value,int precision);

namespace Matrix
{
	class API matrix
	{
	private:
		std::vector<std::vector<float>> rows, columns;
		Order order;
	public:
		matrix() = default;
		matrix(std::string element, Order o);
		std::string String() const;
		~matrix() {};
		//Operators
		friend std::ostream& operator <<(std::ostream& os, const Matrix::matrix& mat)
		{
			return os << mat.String();
		}

		matrix operator +(const matrix& other)
		{
			std::string answer = "";
			if (other.order.rows != order.rows or other.order.column != order.column)
			{
				throw std::runtime_error("The Oder of Matrix Dont Match This Opertion cant work\n");
			}

			for (int i = 0; i < order.rows; i++)
			{
				for (int j = 0; j < order.column;j++)
				{
					float sum = rows[i][j] + other.rows[i][j];
					answer += std::to_string(sum) + ",";
				}
			}
			answer.pop_back();
			matrix Sum(answer, other.order);
			return Sum;
		}

		matrix operator -(const matrix& other)
		{
			std::string answer = "";
			if (other.order.rows != order.rows or other.order.column != order.column)
			{
				throw std::runtime_error("The Oder of Matrix Dont Match This Opertion cant work\n");
			}

			for (int i = 0; i < order.rows; i++)
			{
				for (int j = 0; j < order.column;j++)
				{
					float diff = rows[i][j] - other.rows[i][j];
					answer += std::to_string(diff) + ",";
				}
			}
			answer.pop_back();
			matrix Diff(answer, other.order);
			return Diff;
		}
		matrix operator *(const matrix& other)
		{
			std::string answer = "";
			if (order.column != other.order.rows)
			{
				throw std::runtime_error("Operation Cannot Take Place Order Is not Correect\n");
			}
			for (std::vector<float> c : other.columns)
			{
				for (std::vector<float> r : this->rows)
				{
					float sum = 0;
					for (int i = 0; i < order.column; i++)
					{
						
						sum += (c[i] * r[i]);
						
					}
					answer += std::to_string(sum) + ",";
					
				}
			}
			if(answer.empty() == false)answer.pop_back();
			matrix Prod(answer, Order{ other.order.rows,order.column });
			return Prod;
		}
		
	};

}


#endif