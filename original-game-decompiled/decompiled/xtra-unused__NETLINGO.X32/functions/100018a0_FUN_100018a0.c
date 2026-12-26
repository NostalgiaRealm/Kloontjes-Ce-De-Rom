
/* ==== FUN_100018a0 @ 100018a0 ==== 
 * signature: uint __stdcall FUN_100018a0(int param_1, int * param_2, int param_3)
 * body: 100018a0-100018c5
 */

uint FUN_100018a0(int param_1,int *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  
  iVar2 = *param_2;
  if (iVar2 < param_3) {
    bVar1 = *(byte *)(iVar2 + param_1);
    *param_2 = iVar2 + 1;
    return (uint)bVar1;
  }
  return 0xffffffff;
}


