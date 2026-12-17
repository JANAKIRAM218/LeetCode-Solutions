class Solution(object):
    def setZeroes(self, matrix):
        row=len(matrix)
        column=len(matrix[0])
        empty=[]
        for i in range(row):
            empty.append([0]*column)
        for i in range(row):
            for j in range(column):
                if(matrix[i][j]==0):
                    empty[i][j]=1 
        for i in range(row):
            for j in range(column):
                if(empty[i][j]==1):
                    for  x in range(row):
                        matrix[x][j]=0
                    for x in range(column):
                        matrix[i][x]=0
        