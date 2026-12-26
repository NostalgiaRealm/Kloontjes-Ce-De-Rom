
/* ==== FUN_15e0_8d18 @ 15e0:8d18 ==== 
 * signature: undefined __stdcall16far FUN_15e0_8d18(long param_1, int param_2, undefined2 * param_3)
 * body: 15e0:8d18-15e0:8e76
 */

void __stdcall16far FUN_15e0_8d18(long param_1,int param_2,undefined2 *param_3)

{
  long *plVar1;
  char *pcVar2;
  long *plVar3;
  char *pcVar4;
  long *plVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  long *plVar9;
  undefined2 unaff_SS;
  uint *puVar10;
  long local_224 [70];
  byte local_10c;
  char local_10b [259];
  int local_8;
  undefined4 local_6;
  
  local_6 = (long *)0x0;
  pcVar4 = (char *)(*(int *)(param_2 * 0x18 + (int)*(undefined4 *)*DAT_1628_2592 + 8) * 0x168 +
                   *DAT_1628_0bea);
  local_8 = ((int *)DAT_1628_0bea)[1];
  if (local_8 != 0 || pcVar4 != (char *)s_command_1628_014e + 6) {
    if (*(long *)(pcVar4 + -2) == 0) {
      puVar10 = FUN_1120_066a(0,0,0,4);
      *(uint **)(pcVar4 + -2) = (uint *)puVar10;
      *(int *)pcVar4 = (int)((ulong)puVar10 >> 0x10);
    }
    local_6 = *(long **)(pcVar4 + -2);
  }
  if (local_6._2_2_ != 0 || (long *)local_6 != (long *)0x0) {
    iVar6 = ((int *)DAT_1628_0bea)[1];
    plVar5 = (long *)(*(int *)((int)*(undefined4 *)*DAT_1628_2592 + param_2 * 0x18 + 8) * 0x168 +
                      *DAT_1628_0bea + -0x13a);
    plVar9 = local_224;
    for (iVar7 = 0x46; iVar7 != 0; iVar7 = iVar7 + -1) {
      plVar3 = plVar9;
      plVar9 = plVar9 + 1;
      plVar1 = plVar5;
      plVar5 = plVar5 + 1;
      *plVar3 = *plVar1;
    }
    FUN_1180_0242((long *)CONCAT22(unaff_SS,local_224));
    FUN_1608_3190(0x104,(byte *)CONCAT22(unaff_SS,&local_10c),(long *)CONCAT22(unaff_SS,local_224));
    if (local_10c == 0xff) {
      pcVar4 = local_10b;
      uVar8 = 0xffff;
      do {
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar2 = pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (*pcVar2 != '\0');
      uVar8 = ~uVar8 - 1;
    }
    else {
      uVar8 = (uint)local_10c;
    }
    FUN_11b8_0918((long)(int)(uVar8 + 2),(undefined2 *)CONCAT22(unaff_SS,&local_10c),3,
                  (int *)local_6);
    FUN_1120_0790((long *)local_6,(int)((ulong)local_6 >> 0x10));
  }
  iVar6 = FUN_1488_0ee0('\0',local_6,param_1,0x43696e66,param_3);
  *(int *)0x4656 = iVar6;
  if (local_6 != (long *)0x0) {
    FUN_11a8_014e((long *)local_6,(int)((ulong)local_6 >> 0x10));
    FUN_11b8_0918(0,(undefined2 *)0x0,3,(int *)local_6);
  }
  return;
}


