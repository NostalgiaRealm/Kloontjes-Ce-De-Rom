
/* ==== FUN_00448541 @ 00448541 ==== 
 * signature: undefined4 __stdcall FUN_00448541(int param_1, int param_2, int * param_3)
 * body: 00448541-0044859f
 */

undefined4 FUN_00448541(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 local_8;
  
  iVar1 = FUN_00447b7d(param_2,&local_8);
  if (iVar1 != 0) {
    if (*(char *)(param_1 + 0x5f2b) == '\0') {
      iVar1 = param_2 * 0x18 + 0x90;
    }
    else {
      iVar1 = param_2 * 0x18 + 0x1020;
    }
    *param_3 = (int)((0x101 - (uint)*(byte *)(iVar1 + param_1 + 0x15)) * 100) / 0xff;
  }
  return local_8;
}


