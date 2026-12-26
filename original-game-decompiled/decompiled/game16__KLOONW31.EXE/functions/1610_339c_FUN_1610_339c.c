
/* ==== FUN_1610_339c @ 1610:339c ==== 
 * signature: undefined __cdecl16far FUN_1610_339c(void)
 * body: 1610:339c-1610:347b
 */

void __cdecl16far FUN_1610_339c(void)

{
  undefined2 uVar1;
  uint uVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  undefined2 unaff_SS;
  bool bVar7;
  undefined4 local_2a;
  int local_26 [13];
  long local_c;
  uint local_4;
  
  uVar1 = DAT_1628_1fba;
  local_2a = (int *)CONCAT22(DAT_1628_1fba,(int *)0x4660);
  local_4 = *(uint *)((int)*(undefined4 *)0x4660 + 0x5f14);
  uVar2 = local_4 + 1;
  if (0x7d < (int)uVar2) {
    uVar2 = 6;
  }
  if (uVar2 != local_4) {
    do {
      if ((int)uVar2 < 0x80) {
        uVar3 = 1;
        uVar5 = 0;
        bVar4 = (byte)uVar2 & 0x1f;
        if ((uVar2 & 0x1f) != 0) {
          do {
            bVar7 = CARRY2(uVar3,uVar3);
            uVar3 = uVar3 * 2;
            uVar5 = uVar5 * 2 + (uint)bVar7;
            bVar4 = bVar4 - 1;
          } while (bVar4 != 0);
        }
        iVar6 = ((int)(uVar2 & 0xffe7) >> 3) + *local_2a;
        if ((uVar5 & *(uint *)(iVar6 + 0x546c)) == 0 && (uVar3 & *(uint *)(iVar6 + 0x546a)) == 0)
        goto LAB_1610_3418;
        bVar7 = true;
      }
      else {
LAB_1610_3418:
        bVar7 = false;
      }
      if (!bVar7) {
        local_c = 0;
        FUN_1010_0c40((int *)CONCAT22(unaff_SS,local_26),*(undefined4 *)local_2a,0,0x28,uVar2);
        if (local_c != 0) {
          if (DAT_1628_2851 != '\0') {
            FUN_1610_15a8();
          }
          FUN_14c8_03d0(uVar2,*(undefined4 *)local_2a);
          if (*(uint *)((int)*(undefined4 *)local_2a + 0x5f16) == uVar2) {
            return;
          }
        }
      }
      uVar2 = uVar2 + 1;
      if (0x7d < (int)uVar2) {
        uVar2 = 6;
      }
    } while (local_4 != uVar2);
  }
  return;
}


