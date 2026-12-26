
/* ==== FUN_1330_0242 @ 1330:0242 ==== 
 * signature: undefined __stdcall16far FUN_1330_0242(int param_1)
 * body: 1330:0242-1330:02d4;1330:02d6-1330:031a
 */

void __stdcall16far FUN_1330_0242(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 local_8;
  uint local_4;
  
  if (param_1 == 0x2a) {
    uVar3 = 0;
  }
  else {
    bVar1 = FUN_1268_02fc();
    uVar3 = (uint)bVar1;
  }
  if (param_1 == 0x29) {
    local_4 = 0;
  }
  else {
    bVar1 = FUN_1268_02fc();
    local_4 = (uint)bVar1;
  }
  uVar5 = DAT_1628_1e0e;
  if (local_4 == 0) {
    uVar4 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
    iVar2 = (int)DAT_1628_2b18;
    if ((((*(int *)(iVar2 + 0x32) == DAT_1628_26e6._2_2_) &&
         (*(int *)(iVar2 + 0x30) == (int)DAT_1628_26e6)) && (DAT_1628_26f2 + -0x14 <= (int)uVar3))
       && ((int)uVar3 <= DAT_1628_26f2 + 2)) {
      *(undefined4 *)(iVar2 + 0x30) = DAT_1628_26e2;
      *(undefined4 *)((int)DAT_1628_0f7e + 0x2e) = *(undefined4 *)((int)DAT_1628_2b18 + 0x30);
      uVar5 = (undefined2)((ulong)DAT_1628_0f7e >> 0x10);
      iVar2 = (int)DAT_1628_0f7e;
      if (*(int *)(iVar2 + 10) != 0) {
        FUN_1360_058a((int *)CONCAT22(uVar5,(int *)(iVar2 + 0x2e)),
                      (int *)CONCAT22(uVar5,(int *)(iVar2 + 0x30)));
      }
      goto code_r0x13300311;
    }
  }
  *(int *)0xfa62 = *(int *)0xfa62 + local_4;
  *(int *)0xfa64 = *(int *)0xfa64 + uVar3;
  local_8 = *(undefined4 *)0xfa62;
  *(undefined4 *)0xfa5e = local_8;
  FUN_1090_0000((int *)0x16282a2c,(uint *)0x2a34,(uint *)&UINT_1628_1628,(uint *)&local_8,unaff_SS);
  FUN_1090_02b0(local_8);
code_r0x13300311:
  FUN_1330_01b6();
  return;
}


