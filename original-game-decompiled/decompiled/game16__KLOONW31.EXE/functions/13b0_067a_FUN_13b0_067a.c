
/* ==== FUN_13b0_067a @ 13b0:067a ==== 
 * signature: uint __stdcall16far FUN_13b0_067a(undefined4 param_1)
 * body: 13b0:067a-13b0:0718
 */

uint __stdcall16far FUN_13b0_067a(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  byte extraout_AH;
  undefined2 uVar3;
  uint *puVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  piVar1 = (int *)*(undefined2 *)((int)param_1 + 0x76);
  iVar2 = *(int *)((int)param_1 + 0x78);
  if (iVar2 == 0 && piVar1 == (int *)0x0) {
    return (uint)piVar1 & 0xff00;
  }
  puVar4 = FUN_12c8_0170(piVar1,iVar2);
  FUN_1280_01c2('\0',(int *)CONCAT22(iVar2,piVar1));
  FUN_1198_010a();
  *(undefined4 *)((int)*(undefined4 *)piVar1 + 0x1c) = 0;
  FUN_1290_00c2(1,2,(byte *)0x0,
                (long *)CONCAT22(((int *)DAT_1628_0bea)[1],
                                 (long *)(*(int *)((int)*(undefined4 *)*DAT_1628_2592 + 0x20) *
                                          0x168 + *DAT_1628_0bea + -0x13a)));
  FUN_1500_009a((long *)*(undefined4 *)((int)*(undefined4 *)piVar1 + 0x14));
  FUN_12c8_01f0((long *)(uint *)puVar4,(int)((ulong)puVar4 >> 0x10),
                (undefined4 *)CONCAT22(iVar2,piVar1));
  return (uint)CONCAT31((uint3)extraout_AH,1);
}


