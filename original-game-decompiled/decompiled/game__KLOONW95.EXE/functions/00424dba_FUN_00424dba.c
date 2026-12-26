
/* ==== FUN_00424dba @ 00424dba ==== 
 * signature: short __stdcall FUN_00424dba(int param_1, int param_2, int param_3)
 * body: 00424dba-00424e2d
 */

short FUN_00424dba(int param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  FUN_00425ad5(param_1);
  sVar1 = FUN_00425d15(param_1,param_2,4);
  if (sVar1 == 0) {
    sVar1 = FUN_00424d3d(param_1,param_2);
    if (sVar1 == 0) {
      iVar2 = FUN_00424aa3(param_1,param_3);
      iVar3 = FUN_004259cb(param_1,param_2);
      *(int *)(iVar3 + 8) = iVar2;
      *(int *)(iVar3 + 4) = param_3;
      *(ushort *)(iVar3 + 0xc) = *(ushort *)(iVar3 + 0xc) | 0x8000;
    }
  }
  FUN_00425afb(param_1);
  *(short *)(param_1 + 0x80) = sVar1;
  return sVar1;
}


