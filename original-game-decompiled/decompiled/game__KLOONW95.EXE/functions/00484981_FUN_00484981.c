
/* ==== FUN_00484981 @ 00484981 ==== 
 * signature: undefined4 __stdcall FUN_00484981(undefined4 param_1, undefined4 * param_2, int param_3, undefined4 * param_4)
 * body: 00484981-004849d3
 */

undefined4 FUN_00484981(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  uVar1 = 0x800407d8;
  if (0 < param_3) {
    local_10 = param_3;
    local_14 = 4;
    local_1c = *param_2;
    local_18 = param_2[1];
    local_c = *param_4;
    local_8 = param_4[1];
    uVar1 = FUN_00483fab(0x17d,3,&local_1c,(undefined4 *)0x0,'\0');
  }
  return uVar1;
}


