
/* ==== FUN_15d0_d2ac @ 15d0:d2ac ==== 
 * signature: undefined __stdcall16far FUN_15d0_d2ac(char param_1, uint param_2, undefined4 param_3)
 * body: 15d0:d2ac-15d0:d373
 */

void __stdcall16far FUN_15d0_d2ac(char param_1,uint param_2,undefined4 param_3)

{
  uint *puVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  uint uVar7;
  bool bVar8;
  
  uVar2 = *(undefined1 *)((int)DAT_1628_2592 + 0x7ee);
  iVar3 = param_2 * 0x14 + (int)param_3;
  if (*(long *)(iVar3 + 0x552e) != 0) {
    if (param_1 != '\0') {
      iVar4 = FUN_1610_1a08();
      if (iVar4 == 0) {
        *(undefined1 *)((int)DAT_1628_2592 + 0x7ee) = 1;
        FUN_1610_1e9c(param_2,0x1c,(int *)*(undefined4 *)(iVar3 + 0x552e));
        *(undefined1 *)((int)DAT_1628_2592 + 0x7ee) = uVar2;
      }
    }
    FUN_12e0_05de((undefined4 *)*(undefined4 *)(iVar3 + 0x552e));
    *(undefined4 *)(iVar3 + 0x552e) = 0;
  }
  if (param_1 != '\0') {
    FUN_15d0_de08(param_2,(int)param_3,param_3._2_2_);
  }
  if ((int)param_2 < 0x80) {
    iVar3 = (int)(param_2 & 0xffe7) >> 3;
    uVar5 = 1;
    uVar7 = 0;
    bVar6 = (byte)param_2 & 0x1f;
    if ((param_2 & 0x1f) != 0) {
      do {
        bVar8 = CARRY2(uVar5,uVar5);
        uVar5 = uVar5 * 2;
        uVar7 = uVar7 * 2 + (uint)bVar8;
        bVar6 = bVar6 - 1;
      } while (bVar6 != 0);
    }
    puVar1 = (uint *)((int)param_3 + iVar3 + 0x54ea);
    *puVar1 = *puVar1 & ~uVar5;
    puVar1 = (uint *)((int)param_3 + iVar3 + 0x54ec);
    *puVar1 = *puVar1 & ~uVar7;
  }
  return;
}


