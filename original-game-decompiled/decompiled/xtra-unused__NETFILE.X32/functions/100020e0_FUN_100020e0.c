
/* ==== FUN_100020e0 @ 100020e0 ==== 
 * signature: undefined __stdcall FUN_100020e0(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 100020e0-1000218c
 */

void FUN_100020e0(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined *puStack_2c;
  undefined *puStack_28;
  undefined **ppuStack_24;
  int *piStack_20;
  undefined4 uStack_1c;
  undefined *puStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  undefined1 local_4 [4];
  
  puStack_10 = local_4;
  puStack_14 = &DAT_10018130;
  puStack_18 = &DAT_10018150;
  uStack_1c = param_3;
  piStack_20 = param_2;
  ppuStack_24 = (undefined **)0x10002103;
  iVar1 = (**(code **)(*param_2 + 0x1c))();
  if (iVar1 == 0) {
    ppuStack_24 = &puStack_18;
    puStack_28 = &DAT_100181b0;
    puStack_2c = &DAT_10018170;
    iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3);
    if (iVar1 == 0) {
      iVar1 = (**(code **)(*param_2 + 0x1c))
                        (param_2,param_3,&DAT_100181f0,&DAT_10018210,&puStack_2c);
      goto LAB_10002137;
    }
  }
  else {
LAB_10002137:
    if (iVar1 != 0) goto LAB_1000216b;
    ppuStack_24 = &puStack_18;
    puStack_28 = &DAT_100182a0;
    puStack_2c = &DAT_100181f0;
    iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3);
  }
  if (iVar1 != 0) {
    return;
  }
  iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3,&DAT_10018200,&DAT_10018120,&puStack_2c);
LAB_1000216b:
  if (iVar1 == 0) {
    ppuStack_24 = &puStack_18;
    puStack_28 = &DAT_10018220;
    puStack_2c = &DAT_10018200;
    (**(code **)(*param_2 + 0x1c))(param_2,param_3);
  }
  return;
}


