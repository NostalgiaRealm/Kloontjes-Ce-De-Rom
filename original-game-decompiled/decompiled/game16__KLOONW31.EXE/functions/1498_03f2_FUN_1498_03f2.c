
/* ==== FUN_1498_03f2 @ 1498:03f2 ==== 
 * signature: int __stdcall16far FUN_1498_03f2(uint * param_1, long * param_2, uint * param_3)
 * body: 1498:03f2-1498:054e;1498:0550-1498:059c
 */

int __stdcall16far FUN_1498_03f2(uint *param_1,long *param_2,uint *param_3)

{
  long *plVar1;
  char *pcVar2;
  long *plVar3;
  int iVar4;
  uint uVar5;
  long *plVar6;
  char *pcVar7;
  long *plVar8;
  uint unaff_SS;
  undefined1 uVar9;
  undefined1 uVar10;
  byte local_22c;
  char local_22b [163];
  undefined4 local_188 [6];
  long local_16e [18];
  byte local_126;
  char local_125 [259];
  undefined1 local_22;
  uint *local_20;
  uint *local_1c;
  undefined1 local_c;
  int local_8;
  int local_6;
  uint local_4;
  
  FUN_1608_4b16(0xfffd);
  FUN_1188_0b94(&local_20,unaff_SS);
  local_c = 1;
  uVar9 = (undefined1)unaff_SS;
  uVar10 = (undefined1)(unaff_SS >> 8);
  FUN_1608_3190(0x104,(byte *)CONCAT13(uVar10,CONCAT12(uVar9,&local_126)),param_2);
  if (local_126 == 0xff) {
    pcVar7 = local_125;
    uVar5 = 0xffff;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar2 = pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (*pcVar2 != '\0');
    uVar5 = ~uVar5 - 1;
  }
  else {
    uVar5 = (uint)local_126;
  }
  local_1c = FUN_1068_05e8(1,(long)(int)(uVar5 + 2));
  FUN_1170_05a2((undefined2 *)*(undefined2 **)local_1c,
                (int)((ulong)*(undefined2 **)local_1c >> 0x10),&local_126,unaff_SS);
  FUN_15e0_4c24((byte *)CONCAT13(uVar10,CONCAT12(uVar9,&local_22c)),param_2);
  if (local_22c == 0xff) {
    pcVar7 = local_22b;
    uVar5 = 0xffff;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar2 = pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (*pcVar2 != '\0');
    local_4 = ~uVar5 - 1;
  }
  else {
    local_4 = (uint)local_22c;
  }
  local_20 = FUN_1068_05e8(1,(long)(int)(local_4 + 2));
  FUN_1170_05a2((undefined2 *)*(undefined2 **)local_20,
                (int)((ulong)*(undefined2 **)local_20 >> 0x10),&local_22c,unaff_SS);
  iVar4 = FUN_1188_0b3c(&local_20,unaff_SS,param_3);
  if (iVar4 != 0) goto LAB_1498_058e;
  plVar6 = (long *)param_2;
  local_8 = FUN_1198_095a(-1,param_2);
  local_4 = *(uint *)((int)**(undefined4 **)param_3 + 8);
  if (local_8 < 1) {
    iVar4 = FUN_1198_09dc((undefined2 *)local_188,unaff_SS);
    if (iVar4 != 0) goto LAB_1498_058e;
    plVar8 = local_16e;
    for (iVar4 = 0x46; iVar4 != 0; iVar4 = iVar4 + -1) {
      plVar3 = plVar8;
      plVar8 = plVar8 + 1;
      plVar1 = plVar6;
      plVar6 = plVar6 + 1;
      *plVar3 = *plVar1;
    }
    local_22 = 1;
    iVar4 = FUN_1198_07ec((uint *)CONCAT13(uVar10,CONCAT12(uVar9,&local_8)),
                          (undefined4 *)CONCAT22(unaff_SS,local_188));
    local_6 = iVar4;
    if (iVar4 != 0) goto LAB_1498_058e;
  }
  else {
    FUN_1198_0928(local_8);
  }
  *(int *)(local_4 * 0x18 + (int)**(undefined4 **)param_3 + 8) = local_8;
  *param_1 = local_4;
  FUN_10c0_04da(1,local_4,(undefined4 *)(uint *)param_3,(int)((ulong)param_3 >> 0x10));
  FUN_1198_0544(param_3);
LAB_1498_058e:
  FUN_1608_4b4a(0xfffd);
  return iVar4;
}


