
/* ==== FUN_100064a0 @ 100064a0 ==== 
 * signature: undefined __stdcall FUN_100064a0(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 100064a0-100064e2
 */

void FUN_100064a0(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_4 [4];
  
  iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3,&DAT_100152c8,&DAT_100152b8,local_4);
  if (iVar1 == 0) {
    (**(code **)(*param_2 + 0x18))
              (param_2,9,s_xtra_QTVRXtra____v__1_0_1__Copyr_10017a90,0,s_msgTable_100193d8);
  }
  return;
}


