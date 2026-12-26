
/* ==== FUN_15d0_be0c @ 15d0:be0c ==== 
 * signature: uint __stdcall16far FUN_15d0_be0c(int * param_1, uint param_2, int param_3)
 * body: 15d0:be0c-15d0:be54;15d0:be56-15d0:be5d
 */

uint __stdcall16far FUN_15d0_be0c(int *param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  
  iVar2 = FUN_1148_1890(param_3);
  uVar4 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
  uVar3 = *(int *)((int)DAT_1628_2592 + 0x2e) + 1;
  if ((iVar2 < (int)uVar3) &&
     (uVar3 = iVar2 * 4, uVar1 = *(undefined4 *)*(undefined4 *)((int)DAT_1628_2592 + 0x30),
     *(int *)((int)uVar1 + uVar3 + -4) == param_3)) {
    if ((param_2 | (uint)param_1) != 0) {
      *param_1 = iVar2;
    }
    return CONCAT11((char)((param_2 | (uint)param_1) >> 8),1);
  }
  return uVar3 & 0xff00;
}


