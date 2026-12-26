
/* ==== FUN_10002f70 @ 10002f70 ==== 
 * signature: undefined __stdcall FUN_10002f70(undefined4 param_1, int * param_2, undefined4 param_3)
 * body: 10002f70-10002fb6
 */

void FUN_10002f70(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 local_4 [4];
  
  iVar1 = (**(code **)(*param_2 + 0x1c))(param_2,param_3,&DAT_10020738,&DAT_10020688,local_4);
  if (iVar1 == 0) {
    (**(code **)(*param_2 + 0x18))
              (param_2,9,s_xtra_Mui____methods_are_Initiali_10026ba8,0,s_msgTable_100286fc);
  }
  return;
}


