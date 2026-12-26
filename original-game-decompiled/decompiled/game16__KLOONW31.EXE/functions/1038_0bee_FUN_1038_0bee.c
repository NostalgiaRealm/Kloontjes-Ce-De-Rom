
/* ==== FUN_1038_0bee @ 1038:0bee ==== 
 * signature: undefined __stdcall16far FUN_1038_0bee(uint * param_1)
 * body: 1038:0bee-1038:0d42
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong * __stdcall16far FUN_1038_0bee(uint *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  ulong *puVar3;
  undefined2 uVar4;
  int iVar5;
  undefined2 unaff_SS;
  ulong *puVar6;
  int local_1a [4];
  undefined4 local_12;
  undefined4 uStack_e;
  char local_9;
  int local_8;
  undefined4 local_6;
  
  puVar3 = (ulong *)FUN_1010_04a8(param_1);
  if ((char)puVar3 == '\0') {
    local_12 = *(undefined4 *)param_1;
    uStack_e = *(undefined4 *)((uint *)param_1 + 2);
    do {
      local_9 = '\0';
      local_8 = 0;
      local_6 = *(int **)_DAT_1620_7846;
      if (0 < *(int *)0x784c) {
        do {
          uVar4 = FUN_1010_09b2(local_1a,unaff_SS,(int *)local_6,(int)((ulong)local_6 >> 0x10),
                                (int *)&local_12,unaff_SS);
          if ((char)uVar4 == '\0') {
            local_6 = (int *)CONCAT22(local_6._2_2_,(int *)local_6 + 4);
            local_8 = local_8 + 1;
          }
          else {
            FUN_1038_0b62((int *)&local_12,unaff_SS,(int *)local_6,local_6._2_2_,(int *)&local_12,
                          unaff_SS);
            if (local_8 < *(int *)0x784c + -1) {
              iVar2 = ((int *)_DAT_1620_7846)[1];
              iVar5 = *_DAT_1620_7846 + *(int *)0x784c * 8;
              *(undefined4 *)local_6 = *(undefined4 *)(iVar5 + -8);
              *(undefined4 *)((int *)local_6 + 2) = *(undefined4 *)(iVar5 + -4);
            }
            *(int *)0x784c = *(int *)0x784c + -1;
            local_9 = '\x01';
          }
        } while (local_8 < *(int *)0x784c);
      }
    } while (local_9 != '\0');
    puVar3 = DAT_1620_784c;
    if (DAT_1620_784a <= (int)DAT_1620_784c) {
      iVar2 = *(int *)0x784a;
      puVar6 = FUN_1078_02d4(1,(ulong)(uint)((iVar2 + 0xee) * 8),
                             (ulong *)(ulong *)*(undefined4 *)0x7846,
                             (int)((ulong)*(undefined4 *)0x7846 >> 0x10));
      puVar3 = (ulong *)puVar6;
      if (DAT_1628_11b2 != 0) {
        return puVar3;
      }
      *(int *)0x784a = iVar2 + 0xee;
    }
    uVar4 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0x7846 >> 0x10);
    puVar1 = (undefined4 *)((int)*(undefined4 *)*(undefined4 *)0x7846 + *(int *)0x784c * 8);
    *puVar1 = local_12;
    puVar1[1] = uStack_e;
    *(int *)0x784c = *(int *)0x784c + 1;
  }
  return puVar3;
}


