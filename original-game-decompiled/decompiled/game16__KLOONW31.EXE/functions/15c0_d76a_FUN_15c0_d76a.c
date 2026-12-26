
/* ==== FUN_15c0_d76a @ 15c0:d76a ==== 
 * signature: uint __stdcall16far FUN_15c0_d76a(int param_1, int param_2)
 * body: 15c0:d76a-15c0:d80a;15c0:d80c-15c0:d894;15c0:d896-15c0:d94c
 */

uint __stdcall16far FUN_15c0_d76a(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  char *pcVar8;
  undefined2 uVar9;
  undefined2 unaff_SS;
  byte local_116;
  char local_115 [261];
  undefined4 local_10;
  int local_c;
  int local_a;
  uint local_6;
  uint local_4;
  
  piVar3 = (int *)*(undefined4 *)&DAT_1628_0bea;
  local_a = ((int *)piVar3)[1];
  iVar4 = *piVar3 + param_2 * 0x168;
  local_c = iVar4 + -0x154;
  if (param_2 == param_1) {
    return 0xffff;
  }
  if (*(long *)(iVar4 + -0x1a) == 0) {
    FUN_15c0_d736(local_c,local_a);
  }
  else {
    uVar6 = 0;
    uVar9 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(iVar4 + -0x1a) >> 0x10);
    iVar7 = (int)*(undefined4 *)*(undefined4 *)(iVar4 + -0x1a);
    iVar2 = *(int *)(iVar7 + 10);
    if ((-1 < iVar2) && ((0 < iVar2 || (*(int *)(iVar7 + 8) != 0)))) {
      piVar3 = (int *)*(undefined4 *)(iVar4 + -0x1a);
      local_6 = ((int *)piVar3)[1];
      piVar5 = (int *)(*piVar3 + 0x14);
      do {
        if (*piVar5 == param_1) {
          return uVar6;
        }
        piVar5 = piVar5 + 3;
        uVar9 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)(iVar4 + -0x1a) >> 0x10);
        iVar7 = (int)*(undefined4 *)*(undefined4 *)(iVar4 + -0x1a);
        uVar6 = uVar6 + 1;
        iVar2 = *(int *)(iVar7 + 10);
      } while (((int)uVar6 >> 0xf < iVar2) ||
              (((int)uVar6 >> 0xf <= iVar2 && (uVar6 < *(uint *)(iVar7 + 8)))));
    }
  }
  local_4 = *(uint *)((int)*(undefined4 *)*(undefined4 *)(iVar4 + -0x1a) + 8);
  uVar6 = FUN_1158_0098((long)(int)local_4,
                        (undefined4 *)(undefined4 *)*(undefined4 *)(iVar4 + -0x1a),
                        (int)((ulong)*(undefined4 *)(iVar4 + -0x1a) >> 0x10));
  if ((char)uVar6 == '\0') {
    return 0xffff;
  }
  piVar3 = (int *)*(undefined4 *)&DAT_1628_0bea;
  FUN_1608_3190(0x104,(byte *)CONCAT22(unaff_SS,&local_116),
                (long *)CONCAT22(((int *)piVar3)[1],(long *)(param_1 * 0x168 + *piVar3 + -0x13a)));
  if (local_116 == 0xff) {
    pcVar8 = local_115;
    uVar6 = 0xffff;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (*pcVar1 != '\0');
    uVar6 = ~uVar6 - 1;
    local_6 = uVar6;
  }
  else {
    uVar6 = (uint)local_116;
  }
  if ((int)uVar6 < 1) {
    FUN_1608_2962(0x104,(char *)CONCAT22(unaff_SS,&local_116),(char *)0x2ed0,(uint *)&UINT_1628_1620
                 );
  }
  if (local_116 == 0xff) {
    pcVar8 = local_115;
    uVar6 = 0xffff;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      pcVar1 = pcVar8;
      pcVar8 = pcVar8 + 1;
    } while (*pcVar1 != '\0');
    local_6 = ~uVar6 - 1;
  }
  else {
    local_6 = (uint)local_116;
  }
  FUN_1088_0bea(1,(long)(int)(local_6 + 2),(undefined2 *)CONCAT22(unaff_SS,&local_10),
                (undefined2 *)CONCAT22(unaff_SS,&local_116));
  *(int *)((int)*(undefined4 *)*(undefined4 *)(iVar4 + -0x1a) + local_4 * 6 + 0x14) = param_1;
  *(undefined4 *)((int)*(undefined4 *)*(undefined4 *)(iVar4 + -0x1a) + local_4 * 6 + 0x16) =
       local_10;
  *(byte *)(iVar4 + 0x13) = *(byte *)(iVar4 + 0x13) | *(byte *)0x7976;
  return local_4;
}


