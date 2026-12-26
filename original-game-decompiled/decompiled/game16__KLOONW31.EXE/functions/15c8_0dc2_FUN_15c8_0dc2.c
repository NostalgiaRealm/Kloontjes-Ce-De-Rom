
/* ==== FUN_15c8_0dc2 @ 15c8:0dc2 ==== 
 * signature: undefined __stdcall16far FUN_15c8_0dc2(byte * param_1, int param_2, int param_3, undefined4 * param_4, undefined2 param_5)
 * body: 15c8:0dc2-15c8:0ed1
 */

void __stdcall16far
FUN_15c8_0dc2(byte *param_1,int param_2,int param_3,undefined4 *param_4,undefined2 param_5)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  byte *pbVar4;
  int unaff_SS;
  undefined4 local_1c;
  long local_18;
  uint local_14;
  long local_12;
  uint *local_e;
  byte *local_a;
  int local_6;
  int iStack_4;
  
  iVar1 = *(int *)((int)*(undefined4 *)*param_4 + param_2 * 0x18 + 8) * 0x168 + *DAT_1628_0bea;
  iStack_4 = ((int *)DAT_1628_0bea)[1];
  local_6 = iVar1 + -0x154;
  if (iStack_4 != 0 || local_6 != 0) {
    local_e = (uint *)*(long *)(iVar1 + 10);
    if (local_e == (uint *)0x0) {
      local_e = FUN_11f0_0cd8(*(long *)((int)*(undefined4 *)*(undefined4 *)(iVar1 + -0x150) + 8) >>
                              2);
      *(undefined2 *)(local_6 + 0x15e) = (uint *)local_e;
      *(undefined2 *)(local_6 + 0x160) = (int)((ulong)local_e >> 0x10);
      if (local_e == (uint *)0x0) {
        return;
      }
      *(undefined2 *)(local_6 + 0x15c) = 0;
    }
    pbVar4 = (byte *)param_1;
    uVar2 = (undefined2)((ulong)param_1 >> 0x10);
    local_a = (byte *)CONCAT22(uVar2,pbVar4 + 1);
    if (*param_1 == 0xff) {
      uVar3 = 0xffff;
      do {
        pbVar4 = pbVar4 + 1;
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
      } while (*pbVar4 != 0);
      local_14 = ~uVar3 - 1;
    }
    else {
      local_14 = (uint)*param_1;
    }
    local_12 = (long)(int)local_14;
    uVar2 = FUN_1088_03f2((long *)CONCAT22(unaff_SS,&local_18),&local_1c,unaff_SS,
                          (long)(int)local_14,local_a,(undefined4 *)(uint *)local_e,
                          (int)((ulong)local_e >> 0x10));
    if ((char)uVar2 == '\0') {
      FUN_11e8_020e((long)param_3,local_12,(undefined2 *)local_a,local_18,
                    (undefined4 *)(uint *)local_e,(int)((ulong)local_e >> 0x10));
    }
    *(int *)(local_6 + 0x15c) = param_3;
  }
  return;
}


