
/* ==== FUN_00490da1 @ 00490da1 ==== 
 * signature: undefined4 __stdcall FUN_00490da1(undefined4 param_1, int param_2, uint * param_3)
 * body: 00490da1-00490e39
 */

undefined4 FUN_00490da1(undefined4 param_1,int param_2,uint *param_3)

{
  undefined1 local_150 [316];
  int local_14;
  undefined4 local_10;
  int local_c;
  undefined2 local_6;
  
  if ((int)DAT_005349bc != param_2 + -1) {
    FUN_00482bfe((short)(param_2 + -1));
  }
  FUN_004706df((int)local_150,param_3);
  FUN_0046f495((int)local_150,-1,0xc5,0,0,&local_c);
  local_10 = 0;
  if (local_c != 0) {
    FUN_0048fe45((short)DAT_005295a8,local_c,0,&local_6);
    local_14 = DAT_00534a36;
    DAT_00534a36 = 2;
    local_10 = DAT_00534a3a;
    FUN_004749b6(&local_14);
  }
  return local_10;
}


