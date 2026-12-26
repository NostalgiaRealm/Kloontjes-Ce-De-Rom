
/* ==== FUN_004479dc @ 004479dc ==== 
 * signature: undefined4 __stdcall FUN_004479dc(int param_1, int param_2, uint * param_3)
 * body: 004479dc-00447a3c
 */

undefined4 FUN_004479dc(int param_1,int param_2,uint *param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  if ((param_2 < 1) || (2 < param_2)) {
    uVar1 = 0x800407d8;
  }
  else if (param_2 == 1) {
    if (*(char *)(param_1 + 0x5f2b) == '\0') {
      iVar2 = param_1 + 0x78;
    }
    else {
      iVar2 = param_1 + 0x1008;
    }
    *param_3 = (uint)*(byte *)(iVar2 + 8);
  }
  else {
    if (*(char *)(param_1 + 0x5f2b) == '\0') {
      iVar2 = param_1 + 0x60;
    }
    else {
      iVar2 = param_1 + 0xff0;
    }
    *param_3 = (uint)*(byte *)(iVar2 + 8);
  }
  return uVar1;
}


