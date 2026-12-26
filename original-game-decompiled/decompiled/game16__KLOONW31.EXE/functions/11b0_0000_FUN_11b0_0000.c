
/* ==== FUN_11b0_0000 @ 11b0:0000 ==== 
 * signature: undefined2 __stdcall16far FUN_11b0_0000(int param_1, int param_2, ulong param_3, long * param_4, undefined4 * param_5)
 * body: 11b0:0000-11b0:0010;11b0:0012-11b0:0268
 */

undefined2 __stdcall16far
FUN_11b0_0000(int param_1,int param_2,ulong param_3,long *param_4,undefined4 *param_5)

{
  long *plVar1;
  long *plVar2;
  undefined4 uVar3;
  ulong uVar4;
  char cVar5;
  uint uVar6;
  undefined1 extraout_AH;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  long *plVar11;
  int iVar12;
  long *plVar13;
  undefined2 uVar14;
  uint *puVar15;
  undefined4 local_20;
  undefined1 local_f;
  int local_a;
  int local_8;
  
  uVar4 = param_3 & 0x200000;
                    /* Segment:    55
                       Offset:     00111700
                       Length:     071f
                       Min Alloc:  0720
                       Flags:      1d10
                           Code
                           Discardable
                           Moveable
                           LoadOnCall
                           Impure (Non-shareable)
                        */
  local_f = 0;
  FUN_15d0_94f6();
  FUN_11b8_086a();
  uVar3 = *(undefined4 *)DAT_1628_0bea;
  plVar13 = (long *)((int)uVar3 + *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 0x20) * 0x168 +
                    -0x13a);
  plVar11 = (long *)param_4;
  for (iVar8 = 0x46; iVar8 != 0; iVar8 = iVar8 + -1) {
    plVar2 = plVar13;
    plVar13 = plVar13 + 1;
    plVar1 = plVar11;
    plVar11 = plVar11 + 1;
    *plVar2 = *plVar1;
  }
  iVar8 = *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 8);
  puVar15 = FUN_1068_05e8(2,(ulong)(uint)(iVar8 * 2));
  iVar9 = (int)((ulong)puVar15 >> 0x10);
  if (iVar9 != 0 || (uint *)puVar15 != (uint *)0x0) {
    local_8 = 1;
    uVar14 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
    iVar10 = (int)*(undefined4 *)*DAT_1628_2592;
    if (0 < *(int *)(iVar10 + 8)) {
      local_a = 0;
      iVar12 = 0x18;
      do {
        iVar10 = iVar10 + iVar12;
        if ((*(char *)(iVar10 + 0x10) != '\0') && (*(int *)(iVar10 + 8) != 0)) {
          FUN_1198_0928(*(int *)(iVar10 + 8));
          *(undefined2 *)((int)*(undefined4 *)puVar15 + local_a) = *(undefined2 *)(iVar10 + 8);
          local_a = local_a + 2;
        }
        iVar12 = iVar12 + 0x18;
        local_8 = local_8 + 1;
        uVar14 = (undefined2)((ulong)*(undefined4 *)*DAT_1628_2592 >> 0x10);
        iVar10 = (int)*(undefined4 *)*DAT_1628_2592;
      } while (local_8 <= *(int *)(iVar10 + 8));
    }
  }
  FUN_1198_010a();
  uVar3 = *(undefined4 *)DAT_1628_0bea;
  plVar13 = (long *)((int)uVar3 + *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 0x20) * 0x168 +
                    -0x13a);
  plVar11 = (long *)param_4;
  for (iVar10 = 0x46; iVar10 != 0; iVar10 = iVar10 + -1) {
    plVar2 = plVar13;
    plVar13 = plVar13 + 1;
    plVar1 = plVar11;
    plVar11 = plVar11 + 1;
    *plVar2 = *plVar1;
  }
  cVar5 = FUN_15d0_a1a8();
  if (cVar5 == '\0') {
    iVar12 = *(int *)((int)*(undefined4 *)*DAT_1628_2592 + 0x20) * 0x168;
    uVar14 = (undefined2)((ulong)*(undefined4 *)DAT_1628_0bea >> 0x10);
    iVar10 = (int)*(undefined4 *)DAT_1628_0bea;
    *(int *)(iVar10 + iVar12 + -0x148) = param_1;
    *(int *)(iVar10 + iVar12 + -0x146) = param_2;
    param_3 = param_3 & 0xffffffdf;
    uVar14 = FUN_11b8_0e12(*(int *)((int)*(undefined4 *)*DAT_1628_2592 + 0x20) * 0x168 +
                           *DAT_1628_0bea + -0x148,((int *)DAT_1628_0bea)[1],param_3,param_4,param_5
                          );
    if ((char)uVar14 != '\0') {
      *(undefined1 *)((undefined4 *)DAT_1628_2592 + 0x13) = 0;
      if ((param_2 == 0 && param_1 == 0) &&
         (*(int *)(*(int *)((int)*(undefined4 *)*DAT_1628_2592 + 0x20) * 0x168 + *DAT_1628_0bea +
                  -0x136) != 4)) {
        FUN_11c0_0934();
      }
      local_20 = (uint *)CONCAT22(DAT_1628_1cf2,(uint *)0x4666);
      if (*(int *)0x4666 < 0) {
        uVar6 = FUN_15d0_998c();
        *local_20 = uVar6;
      }
      if ((*(char *)0x779e != '\0') && (uVar4 == 0)) {
        FUN_15f8_fe58();
      }
      FUN_15e0_5e36('\0');
      if (*(char *)0x784e != '\0') {
        FUN_1178_0d58();
      }
      *(undefined1 *)((int)(undefined4 *)DAT_1628_2592 + 0x4a) = 1;
      local_f = 1;
    }
  }
  uVar7 = 0;
  if (iVar9 != 0 || (uint *)puVar15 != (uint *)0x0) {
    FUN_15e0_5e8c(iVar8,(undefined4 *)puVar15);
    FUN_1058_0774((long *)puVar15);
    uVar7 = extraout_AH;
  }
  return CONCAT11(uVar7,local_f);
}


