
/* ==== FUN_00424b9e @ 00424b9e ==== 
 * signature: int __stdcall FUN_00424b9e(int param_1, undefined4 param_2)
 * body: 00424b9e-00424c11
 */

int FUN_00424b9e(int param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  FUN_00425ad5(param_1);
  iVar2 = FUN_004249ee(param_1);
  sVar1 = *(short *)(param_1 + 0x80);
  if (sVar1 == 0) {
    puVar3 = (undefined4 *)FUN_004259cb(param_1,iVar2);
    *puVar3 = param_2;
    puVar3[1] = 0;
    puVar3[2] = 0xffffffff;
    puVar3[4] = 0;
    *(undefined2 *)(puVar3 + 3) = 1;
    *(undefined2 *)((int)puVar3 + 0xe) = 0;
    iVar4 = FUN_004259cb(param_1,2);
    *(byte *)(iVar4 + 0xc) = *(byte *)(iVar4 + 0xc) | 1;
  }
  *(short *)(param_1 + 0x80) = sVar1;
  if (sVar1 != 0) {
    iVar2 = -1;
  }
  FUN_00425afb(param_1);
  return iVar2;
}


