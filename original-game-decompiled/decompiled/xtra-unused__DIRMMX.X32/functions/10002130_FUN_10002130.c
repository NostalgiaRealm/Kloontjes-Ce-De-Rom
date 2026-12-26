
/* ==== FUN_10002130 @ 10002130 ==== 
 * signature: undefined __stdcall FUN_10002130(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10002130-10002190
 */

void FUN_10002130(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  undefined *puStack_18;
  undefined *puStack_14;
  undefined1 *puStack_10;
  undefined1 local_4 [4];
  
  puStack_10 = local_4;
  puStack_14 = &DAT_10009238;
  puStack_18 = &DAT_10009228;
  iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3);
  if (iVar1 == 0) {
    piVar2 = (int *)&DAT_10009368;
    iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3,&DAT_10009368,&DAT_10009358,&puStack_18);
    if (iVar1 == 0) {
      (**(code **)(*piVar2 + 0x18))
                (piVar2,9,s_xtra_DirMMX_______Macromedia_Dir_1000aa60,0,s_msgTable_1000ad10);
    }
  }
  return;
}


