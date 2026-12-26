
/* ==== FUN_1380_0c08 @ 1380:0c08 ==== 
 * signature: undefined __stdcall16far FUN_1380_0c08(undefined4 param_1, int param_2, int param_3, int * param_4, undefined2 param_5, int param_6, undefined2 param_7)
 * body: 1380:0c08-1380:0cc1
 */

void __stdcall16far
FUN_1380_0c08(undefined4 param_1,int param_2,int param_3,int *param_4,undefined2 param_5,int param_6
             ,undefined2 param_7)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined1 local_12 [2];
  int local_10;
  int local_e;
  int local_4;
  
  iVar1 = CREATECOMPATIBLEDC();
  local_4 = FUN_1060_0864(param_6,iVar1);
  GETOBJECT(0x1060,local_12,unaff_SS,0xe);
  if ((param_4[2] - *param_4 == local_10) && (param_4[3] - param_4[1] == local_e)) {
    BITBLT();
  }
  else {
    STRETCHBLT(0x1778,param_1,local_e,local_10 / param_2,0,(local_10 / param_2) * param_3,iVar1,
               param_4[3] - param_4[1],param_4[2] - *param_4,param_4[1],*param_4);
  }
  FUN_1060_0864(local_4,iVar1);
  DELETEDC(0x1060,iVar1,param_7,param_6);
  return;
}


