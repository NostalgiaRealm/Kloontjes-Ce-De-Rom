
/* ==== FUN_11b8_0db2 @ 11b8:0db2 ==== 
 * signature: undefined __stdcall16far FUN_11b8_0db2(int param_1, int param_2)
 * body: 11b8:0db2-11b8:0e11
 */

void __stdcall16far FUN_11b8_0db2(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  
  if (param_2 != 0 || param_1 != 0) {
    iVar2 = FUN_1050_0082(1,param_1,param_2);
    if (iVar2 != 0) {
      bVar1 = FUN_1050_1830(1,(long)(int)*(char *)(param_1 + 0xf));
      if (bVar1) {
        FUN_1060_081e((ulong *)*(undefined4 *)(param_1 + 0x10));
      }
      else {
        FUN_1080_0d48((long *)(long *)*(undefined4 *)(param_1 + 0x10),
                      (int)((ulong)*(undefined4 *)(param_1 + 0x10) >> 0x10));
      }
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  return;
}


