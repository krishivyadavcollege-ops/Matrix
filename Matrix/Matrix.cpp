#include"Matrix.hpp"
#include<format>

using namespace std;

namespace Matrix
{
	matrix::matrix(string element, Order o) : order(o)
	{
		//Making Rows Vector
		stringstream ss(element);
		string buffer;vector<float> arraybuffer;
		int count = 1;
		while (getline(ss, buffer, ','))
		{
			
			try
			{
				if (count != o.rows)
				{
					arraybuffer.push_back(stof(buffer));
					count++;
				}
				else
				{
					arraybuffer.push_back(stof(buffer));
					rows.push_back(arraybuffer);
					
					count = 1;
					arraybuffer.clear();
				}
			}
			catch (exception& e)
			{
				
			}
		}
		//Making Columns Vector
		for (int i = 0; i < order.rows; i++)
		{
			vector<float> buffer;
			for (vector<float> rws : rows)
			{
				buffer.push_back(rws[i]);
			}
			columns.push_back(buffer);
		}
	}
	string matrix::String() const
	{
		string data = "\n";
		for (vector<float> r : rows)
		{
			string buffer = "| ";
			for (float e : r)
			{
				buffer += to_string(e,2) + " ";
			}
			buffer += "|";
			data += buffer + "\n";
			
		}
		return data;
	}

	
}

template<typename T>
string to_string(T Value,int precision)
{
	try
	{
		string value = format("{:.{}f}", Value,precision);
		return value;
	}
	catch (exception& e)
	{
		cerr << "Error Occured in Conversion" << e.what() << endl;
		return NULL;
	}
}