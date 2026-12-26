
/* ==== FUN_1608_da5c @ 1608:da5c ==== 
 * signature: undefined2 __stdcall16far FUN_1608_da5c(int param_1, undefined2 * param_2, undefined4 param_3, int * param_4, int param_5, undefined2 param_6, uint param_7, long * param_8, undefined4 * param_9)
 * body: 1608:da5c-1608:dbee;1608:dbf0-1608:dc46;1608:dc48-1608:dc50;1608:dc52-1608:dc63
 */

undefined2 __stdcall16far
FUN_1608_da5c(int param_1,undefined2 *param_2,undefined4 param_3,int *param_4,int param_5,
             undefined2 param_6,uint param_7,long *param_8,undefined4 *param_9)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined2 uVar7;
  undefined2 unaff_SS;
  undefined4 *puVar8;
  undefined4 *local_6;
  
  if ((((param_9 != (undefined4 *)0x0) && (param_8 != (long *)0x0)) && (*param_8 != 0)) &&
     (param_5 != 0 || param_4 != (int *)0x0)) {
    if ((param_7 & 1) == 0) {
      iVar2 = -1;
    }
    else {
      iVar2 = 1;
    }
    iVar2 = FUN_15d8_1b20(param_1,iVar2,param_3,(int)*param_8,(int)((ulong)*param_8 >> 0x10),param_9
                          ,*param_4 - 1);
    FUN_1608_d348();
    FUN_1210_0000(0);
    local_6 = (undefined4 *)
              FUN_1150_018e(*(int *)(*param_4 * 2 + -0x16ba),(undefined4 *)*(undefined4 *)0x7a90);
    uVar5 = (uint)((ulong)local_6 >> 0x10);
    uVar6 = uVar5 | (uint)(undefined4 *)local_6;
    if (uVar6 != 0) {
      iVar3 = FUN_1098_0060(*(undefined4 *)(*param_4 * 4 + -0x16dc),(undefined4 *)local_6,uVar5);
      if (uVar6 != 0 || iVar3 != 0) {
        FUN_1220_07d0(*(undefined4 *)(*param_4 * 4 + -0x16dc));
      }
    }
    if (param_2 == (undefined2 *)0x0) {
      puVar4 = FUN_1010_0024(&local_6,0);
      uVar1 = DAT_1628_1f72;
      uVar7 = *(undefined2 *)((int)puVar4 + 2);
      iVar3 = *param_4;
      *(undefined2 *)(iVar3 * 4 + -0x16dc) = (int)*puVar4;
      *(undefined2 *)(iVar3 * 4 + -0x16da) = uVar7;
      *(undefined2 *)(*param_4 * 2 + -0x16ba) = 0;
    }
    else {
      *(undefined2 *)(*param_4 * 4 + -0x16dc) = *param_2;
      *(undefined2 *)(*param_4 * 4 + -0x16da) = ((undefined2 *)param_2)[1];
      *(undefined2 *)(*param_4 * 2 + -0x16ba) = *(undefined2 *)((int)DAT_1628_2592 + 0x804);
      puVar8 = (undefined4 *)
               FUN_1150_018e(*(int *)(*param_4 * 2 + -0x16ba),(undefined4 *)*(undefined4 *)0x7a90);
      uVar5 = (uint)((ulong)puVar8 >> 0x10);
      uVar6 = uVar5 | (uint)(undefined4 *)puVar8;
      if (uVar6 != 0) {
        local_6 = puVar8;
        iVar3 = FUN_1098_0060(*(undefined4 *)(*param_4 * 4 + -0x16dc),(undefined4 *)puVar8,uVar5);
        if (uVar6 != 0 || iVar3 != 0) {
          FUN_1210_014e(*(undefined4 *)(*param_4 * 4 + -0x16dc));
        }
      }
    }
    if (iVar2 == 0) {
      uVar7 = 0;
    }
    else if (iVar2 == 4) {
      uVar7 = 0xff94;
    }
    else if (iVar2 == 5) {
      uVar7 = 0xffd5;
    }
    else {
      uVar7 = 0xffce;
    }
    return uVar7;
  }
  return 0xffce;
}


