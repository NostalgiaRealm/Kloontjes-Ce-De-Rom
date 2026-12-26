
/* ==== FUN_13a8_0582 @ 13a8:0582 ==== 
 * signature: undefined __stdcall16far FUN_13a8_0582(undefined2 param_1, undefined4 param_2)
 * body: 13a8:0582-13a8:05e2;13a8:05e4-13a8:063f
 */

void __stdcall16far FUN_13a8_0582(undefined2 param_1,undefined4 param_2)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  
  uVar9 = 6;
  pcVar1 = (char *)((int)param_2 + 0x55a5);
  do {
    if (*pcVar1 == '\n') {
      puVar2 = *(undefined4 **)(pcVar1 + -0xb);
      iVar6 = *(int *)(pcVar1 + -9);
    }
    else {
      puVar2 = (undefined4 *)0x0;
      iVar6 = 0;
    }
    if (((iVar6 != 0 || puVar2 != (undefined4 *)0x0) &&
        (uVar3 = FUN_13a8_0448(uVar9,(int)param_2,param_2._2_2_), (char)uVar3 != '\0')) &&
       (uVar4 = FUN_15c0_14fa(puVar2,iVar6), (char)uVar4 != '\0')) {
      if ((int)uVar9 < 0x80) {
        uVar4 = 1;
        uVar7 = 0;
        bVar5 = (byte)uVar9 & 0x1f;
        if ((uVar9 & 0x1f) != 0) {
          do {
            bVar10 = CARRY2(uVar4,uVar4);
            uVar4 = uVar4 * 2;
            uVar7 = uVar7 * 2 + (uint)bVar10;
            bVar5 = bVar5 - 1;
          } while (bVar5 != 0);
        }
        iVar8 = ((int)(uVar9 & 0xffe7) >> 3) + (int)param_2;
        bVar10 = (uVar7 & *(uint *)(iVar8 + 0x546c)) != 0 ||
                 (uVar4 & *(uint *)(iVar8 + 0x546a)) != 0;
      }
      else {
        bVar10 = false;
      }
      FUN_15c0_20f2(!bVar10,puVar2,iVar6);
    }
    pcVar1 = pcVar1 + 0x14;
    uVar9 = uVar9 + 1;
  } while ((int)uVar9 < 0x7e);
  return;
}


