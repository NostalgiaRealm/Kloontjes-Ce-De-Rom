
/* ==== FUN_0044572b @ 0044572b ==== 
 * signature: int __stdcall FUN_0044572b(short * param_1, short param_2, byte * param_3, int param_4)
 * body: 0044572b-004457ac
 */

int FUN_0044572b(short *param_1,short param_2,byte *param_3,int param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  byte local_144 [264];
  undefined1 local_3c [56];
  
  iVar2 = FUN_0044aae6(param_1,(int)local_3c);
  if (iVar2 == 0) {
    local_144[1] = 0;
    local_144[0] = 0;
    iVar3 = FUN_0043722f(param_2);
    sVar1 = (short)iVar3;
    if ((sVar1 <= *(short *)(DAT_0052d490 + 0x2e)) &&
       (*(short *)(**(int **)(DAT_0052d490 + 0x30) + -4 + sVar1 * 4) == param_2)) {
      FUN_00437269(sVar1,local_144);
    }
    FUN_0044ac78(local_144,param_3,param_4);
    FUN_0044abc6((int)local_3c);
  }
  return iVar2;
}


