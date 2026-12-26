
/* ==== FUN_00494711 @ 00494711 ==== 
 * signature: undefined __stdcall FUN_00494711(int param_1, int param_2)
 * body: 00494711-00494765
 */

void FUN_00494711(int param_1,int param_2)

{
  if ((*(int *)(DAT_0052d490 + 0x8e) <= param_1) &&
     (*(short *)(DAT_0052d490 + 0x8c) != *(short *)(DAT_0052e60a + 0x5f1a))) {
    *(int *)(DAT_0052d490 + 0x8e) = param_2 + param_1;
    *(undefined2 *)(DAT_0052d490 + 0x8c) = *(undefined2 *)(DAT_0052e60a + 0x5f1a);
  }
  return;
}


