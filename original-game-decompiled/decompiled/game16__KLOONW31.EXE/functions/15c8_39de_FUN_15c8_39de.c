
/* ==== FUN_15c8_39de @ 15c8:39de ==== 
 * signature: undefined __stdcall16far FUN_15c8_39de(int param_1, char param_2, undefined4 param_3)
 * body: 15c8:39de-15c8:3a55
 */

void __stdcall16far FUN_15c8_39de(int param_1,char param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  undefined2 uVar3;
  int iVar4;
  undefined2 in_DX;
  undefined4 uVar5;
  
  piVar2 = (int *)FUN_1010_0052(param_3);
  cVar1 = FUN_15c0_eda2((int *)CONCAT22(in_DX,piVar2));
  if (cVar1 != '\0') {
    return;
  }
  if ((*(long *)(piVar2 + 8) == 0) && (param_1 == 0)) {
    return;
  }
  uVar3 = FUN_1608_b1b2(param_3);
  if (param_2 == '\0') {
    if ((char)uVar3 != '\0') {
      return;
    }
    iVar4 = FUN_15c0_e296((int)param_3);
    if (0x45b < iVar4) {
      return;
    }
    uVar5 = 0x40001;
  }
  else {
    uVar5 = CONCAT22(4,(uint)((char)uVar3 == '\0'));
  }
  FUN_15c0_f342((char)uVar5,(byte)((ulong)uVar5 >> 0x10),(int *)CONCAT22(in_DX,piVar2));
  return;
}


