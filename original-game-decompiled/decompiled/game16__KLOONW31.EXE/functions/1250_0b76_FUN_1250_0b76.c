
/* ==== FUN_1250_0b76 @ 1250:0b76 ==== 
 * signature: undefined __stdcall16far FUN_1250_0b76(ulong * param_1, undefined4 * param_2, int param_3)
 * body: 1250:0b76-1250:0c38;1250:0c3a-1250:0cb4;1250:0cb6-1250:0d0e
 */

/* WARNING: Variable defined which should be unmapped: param_2 */

void __stdcall16far FUN_1250_0b76(ulong *param_1,undefined4 *param_2,int param_3)

{
  byte *pbVar1;
  undefined4 uVar2;
  undefined2 unaff_SI;
  undefined2 unaff_CS;
  char *pcVar3;
  undefined2 uVar4;
  uint *unaff_SS;
  uint *in_stack_0000ffe2;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10 [2];
  int local_8 [3];
  
  local_8[2] = *(int *)((int)DAT_1628_0f7e + 6);
  if (local_8[2] != 0) {
    if ((param_1 != (ulong *)0x0) &&
       ((*(int *)((int)*param_1 + 10) == DAT_1628_0f98 ||
        (*(int *)((int)*param_1 + 10) == DAT_1628_0f9a)))) {
      in_stack_0000ffe2 = (uint *)&UINT_1628_1628;
      local_18 = *(undefined4 *)((int)*param_1 + 2);
      uStack_14 = *(undefined4 *)((int)*param_1 + 6);
      param_2 = (undefined4 *)CONCAT22(unaff_SS,&local_18);
      param_1 = (ulong *)0x0;
    }
    if (param_3 != 0) {
      in_stack_0000ffe2 = (uint *)(uint)(param_3 == 0);
      FUN_1250_022c(param_1,(undefined4 *)param_2,(int)((ulong)param_2 >> 0x10),
                    (int)in_stack_0000ffe2);
    }
    if (param_2 == (undefined4 *)0x0) {
      if (param_1 != (ulong *)0x0) {
        local_8[0] = 0;
        local_8[1] = 0;
        if (*(int *)((int)DAT_1628_0f7e + 10) != 0) {
          unaff_CS = 0x1360;
          FUN_1360_0702((int *)CONCAT22(unaff_SS,local_8),(int *)CONCAT22(unaff_SS,local_8 + 1));
          in_stack_0000ffe2 = unaff_SS;
        }
        if ((local_8[1] != 0) || (uVar4 = unaff_CS, local_8[0] != 0)) {
          in_stack_0000ffe2 = (uint *)*(uint *)((int)*param_1 + 10);
          uVar4 = 0x1778;
          OFFSETRGN(unaff_CS,-local_8[0],-local_8[1]);
        }
        if (param_3 == 0) {
          INVALIDATERGN(uVar4,0,*(undefined2 *)((int)*param_1 + 10),local_8[2],in_stack_0000ffe2);
        }
        else {
          VALIDATERGN(uVar4,*(undefined2 *)((int)*param_1 + 10),local_8[2],in_stack_0000ffe2,
                      unaff_SI);
        }
        if ((local_8[1] != 0) || (local_8[0] != 0)) {
          OFFSETRGN(0x1778,local_8[0],local_8[1]);
        }
      }
    }
    else {
      pcVar3 = (char *)s_iTime_1628_100d + 3;
      FUN_1010_05d2((undefined2 *)CONCAT22(unaff_SS,local_10),(undefined2 *)param_2);
      if (*(int *)((int)DAT_1628_0f7e + 10) != 0) {
        pcVar3 = (char *)0x1360;
        FUN_1360_0220((undefined4 *)CONCAT22(unaff_SS,local_10));
      }
      if (param_3 == 0) {
        INVALIDATERECT(pcVar3,0,local_10,unaff_SS,local_8[2]);
      }
      else {
        VALIDATERECT(pcVar3,local_10,unaff_SS,local_8[2],unaff_SI);
      }
    }
    if (param_3 == 0) {
      uVar2 = *(undefined4 *)*(undefined4 *)((int)DAT_1628_2b18 + 0x82);
      pbVar1 = (byte *)((int)uVar2 + 0x13);
      *pbVar1 = *pbVar1 | 1;
      DAT_1628_2bfa._0_1_ = (byte)DAT_1628_2bfa | 0x40;
      DAT_1628_0414 = 0xffff;
    }
  }
  return;
}


