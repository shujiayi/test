 // 模拟竖式乘法
//从右到左开始相乘，i+j+1在右边，i+j在左边
    for (int i = len1 - 1; i >= 0; i--) {
        for (int j = len2 - 1; j >= 0; j--) {
            int product = (num1[i] - '0') * (num2[j] - '0');
            int sum = product + temp[i + j + 1];
            temp[i + j] += sum / 10;
            temp[i + j + 1] = sum % 10;
        }
    }