
/* ==== FUN_1240_014a @ 1240:014a ==== 
 * signature: undefined2 __stdcall16far FUN_1240_014a(byte * param_1, undefined2 param_2)
 * body: 1240:014a-1240:0172;1240:0174-1240:01a2
 */

undefined2 __stdcall16far FUN_1240_014a(byte *param_1,undefined2 param_2)

{
  code *pcVar1;
  int iVar2;
  byte bVar3;
  undefined2 unaff_BP;
  undefined2 unaff_SI;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar5 = CONCAT22(unaff_BP,unaff_SI);
  iVar2 = *(int *)param_1;
  if (*(int *)(param_1 + 2) == 0) {
    if (iVar2 == 1) {
      iVar2 = FUN_15e8_e67a(param_1,param_2);
    }
    else {
      iVar2 = iVar2 + -4;
      if (iVar2 == 0) {
        uVar4 = (undefined4)((qword)(double)*(long *)(param_1 + 4) >> 0x20);
        pcVar1 = (code *)swi(0x3d);
        (*pcVar1)();
        iVar2 = FUN_10e8_0378((undefined4 *)CONCAT62(CONCAT42(uVar4,param_2),param_1),uVar4,uVar5);
      }
    }
  }
  bVar3 = (byte)((uint)iVar2 >> 8);
  if (*(long *)param_1 != 9) {
    return (uint)bVar3 << 8;
  }
  return CONCAT11(bVar3,1);
}


