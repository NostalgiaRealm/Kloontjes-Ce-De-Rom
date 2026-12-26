
/* ==== FUN_1610_1ff8 @ 1610:1ff8 ==== 
 * signature: undefined __stdcall16far FUN_1610_1ff8(int param_1)
 * body: 1610:1ff8-1610:2175
 */

void __stdcall16far FUN_1610_1ff8(int param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  undefined2 uVar9;
  undefined4 local_1a;
  int local_e;
  char local_9;
  
  local_1a = (undefined4 *)CONCAT22(DAT_1628_1fba,(undefined4 *)0x4660);
  if (((*(byte *)((int)*(undefined4 *)0x4660 + 0x546a) & 1) == 0) &&
     (((0x4c2 < *(int *)((int)*(undefined4 *)DAT_1628_0bea +
                         *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 0x20) * 0x168 + -0x140) &&
       (*(char *)((int)(undefined4 *)DAT_1628_2592 + 0x4f) == '\0')) ||
      ((param_1 != 0x10 && (param_1 != 0xf)))))) {
    uVar9 = (undefined2)((ulong)*local_1a >> 0x10);
    iVar5 = (int)*local_1a;
    pcVar6 = (char *)(iVar5 + *(int *)(iVar5 + 0x5f22) * 0x18 + 0xfa8);
    iVar8 = *(int *)(iVar5 + 0x5f22);
    local_e = iVar5 + iVar8 * 0x14 + 0x5522;
    if (iVar8 <= *(int *)(iVar5 + 0x5f24)) {
      do {
        local_9 = '\0';
        if (*(int *)(local_e + 0xe) != 0 || (int *)*(int *)(local_e + 0xc) != (int *)0x0) {
          uVar2 = FUN_1610_1e9c(iVar8,param_1,
                                (int *)CONCAT22(*(int *)(local_e + 0xe),
                                                (int *)*(int *)(local_e + 0xc)));
          local_9 = (char)uVar2;
        }
        uVar1 = *(undefined4 *)(pcVar6 + 4);
        iVar5 = *(int *)(pcVar6 + 6);
        if (((local_9 == '\0') && (*pcVar6 == '\x10')) && (iVar3 = (int)uVar1, 0 < iVar3)) {
          uVar2 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
          iVar7 = (int)*(undefined4 *)*DAT_1628_2592;
          if ((iVar3 <= *(int *)(iVar7 + 8)) && (0 < iVar5)) {
            iVar4 = ((int *)DAT_1628_0bea)[1];
            if ((iVar5 <= *(int *)(*(int *)(iVar3 * 0x18 + iVar7 + 8) * 0x168 + *DAT_1628_0bea + 0xe
                                  )) &&
               ((iVar5 = FUN_1040_058e(0,CONCAT22(iVar5,iVar3)), iVar5 == 0 &&
                (iVar5 = FUN_1010_0052(uVar1), *(char *)(iVar5 + 0xe) != '\v')))) {
              FUN_1610_1b70(iVar8,param_1,uVar1);
            }
          }
        }
        local_e = local_e + 0x14;
        pcVar6 = pcVar6 + 0x18;
        iVar8 = iVar8 + 1;
      } while (iVar8 <= *(int *)((int)*local_1a + 0x5f24));
    }
  }
  return;
}


