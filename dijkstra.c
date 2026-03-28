


/*
@name: Dijkstra
@parameters: vs: node's index
			 prev[]: prev array
			 dist[]: distance array 
			 f: distance index
全局变量q:点的数量
*/

int q = 0;
void Dijkstra(int vs, int prev[], int dist[], int f)
{
	int i;
	int flag[q]; // flag[i]=1表示"顶点vs"到"顶点i"的最短路径已成功获取
	/* 初始化 */
	for (i = 0; i < q; i++)
	{
		flag[i] = 0; 
	}
}
