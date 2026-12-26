
/* ==== FUN_15c0_c8a8 @ 15c0:c8a8 ==== 
 * signature: undefined __stdcall16far FUN_15c0_c8a8(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:c8a8-15c0:c950
 */

void __stdcall16far FUN_15c0_c8a8(undefined4 *param_1,undefined2 param_2)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  undefined2 unaff_SS;
  long local_224 [70];
  byte local_10c;
  long local_10b [65];
  undefined2 local_4;
  
  piVar1 = (int *)*param_1;
  local_4 = (undefined2)((ulong)piVar1 >> 0x10);
  piVar3 = (int *)piVar1;
  if (*(long *)(piVar3 + 10) == 0) {
    uVar2 = FUN_15c0_efdc((long *)CONCAT22(unaff_SS,local_224),param_1[1],piVar1);
    *(uint *)0x4656 = uVar2;
    if (uVar2 == 0) {
      FUN_1608_3190(0x104,(byte *)CONCAT22(unaff_SS,&local_10c),(long *)CONCAT22(unaff_SS,local_224)
                   );
      FUN_15d8_b4b8((long *)CONCAT22(unaff_SS,local_10b),1);
      uVar2 = FUN_15c0_c72c((long *)CONCAT22(unaff_SS,local_224),(int *)CONCAT22(local_4,piVar3),
                            param_1[1]);
      *(uint *)0x4656 = uVar2;
    }
    if (((DAT_1620_4656 != 0) && (DAT_1620_4656 != -0x6c)) && (DAT_1620_4656 != -0x2b)) {
      *(byte *)(piVar3 + 6) = *(byte *)(piVar3 + 6) | 0x40;
    }
  }
  return;
}


