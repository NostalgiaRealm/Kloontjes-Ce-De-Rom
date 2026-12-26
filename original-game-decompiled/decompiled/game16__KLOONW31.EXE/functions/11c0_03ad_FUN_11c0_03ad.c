
/* ==== FUN_11c0_03ad @ 11c0:03ad ==== 
 * signature: undefined __stdcall16far FUN_11c0_03ad(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, ulong * param_8)
 * body: 11c0:03ad-11c0:04c4
 */

void __stdcall16far
FUN_11c0_03ad(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,ulong *param_8)

{
  int iVar1;
  undefined2 uVar2;
  
  if (param_8 != (ulong *)0x0) {
    if (*(int *)*param_8 == 0xe) {
      uVar2 = (undefined2)(*param_8 >> 0x10);
      iVar1 = (int)*param_8;
      if ((*(int *)(iVar1 + 0xc) != 0) || (*(int *)(iVar1 + 0xe) != 0)) {
        uVar2 = (undefined2)(*param_8 >> 0x10);
        iVar1 = (int)*param_8;
        FUN_1130_0c8e((long *)*(undefined2 *)(iVar1 + 0xc),*(int *)(iVar1 + 0xe));
        uVar2 = (undefined2)(*param_8 >> 0x10);
        iVar1 = (int)*param_8;
        *(undefined2 *)(iVar1 + 0xc) = 0;
        *(undefined2 *)(iVar1 + 0xe) = 0;
      }
    }
    else {
      FUN_10c0_00f4(0x10,(ulong *)param_8,param_8._2_2_);
      *(undefined2 *)*param_8 = 0xe;
      if (((*(int *)((int)*param_8 + 10) != 0) && (*(int *)((int)*param_8 + 10) != DAT_1628_0f98))
         && (*(int *)((int)*param_8 + 10) != DAT_1628_0f9a)) {
        DELETEOBJECT(0x10c0,*(undefined2 *)((int)*param_8 + 10));
      }
      *(int *)((int)*param_8 + 10) = DAT_1628_0f9a;
    }
    iVar1 = (int)*param_8;
    uVar2 = *(undefined2 *)((int)(ulong *)param_8 + 2);
    *(undefined2 *)(iVar1 + 2) = param_4;
    *(undefined2 *)(iVar1 + 4) = param_5;
    *(undefined2 *)(iVar1 + 6) = param_6;
    *(undefined2 *)(iVar1 + 8) = param_7;
    uVar2 = (undefined2)(*param_8 >> 0x10);
    iVar1 = (int)*param_8;
    *(undefined2 *)(iVar1 + 0xc) = param_2;
    *(undefined2 *)(iVar1 + 0xe) = param_3;
  }
  return;
}


