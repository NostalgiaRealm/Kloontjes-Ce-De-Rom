
/* ==== FUN_1180_0c40 @ 1180:0c40 ==== 
 * signature: undefined2 __stdcall16far FUN_1180_0c40(char * param_1, int param_2, int param_3, undefined4 * param_4)
 * body: 1180:0c40-1180:0c85
 */

undefined2 __stdcall16far FUN_1180_0c40(char *param_1,int param_2,int param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined1 extraout_AH;
  uint unaff_SS;
  ulong local_6;
  
  uVar1 = 0;
  if (param_4 != (undefined4 *)0x0) {
    uVar1 = 0;
    if (param_3 != 0 || param_2 != 0) {
      uVar1 = FUN_15d0_1028(&local_6,unaff_SS,CONCAT22(param_3,param_2));
      if ((char)uVar1 != '\0') {
        FUN_1180_0c08(param_1,local_6,(undefined4 *)param_4,param_4._2_2_);
        return CONCAT11(extraout_AH,1);
      }
    }
  }
  return uVar1 & 0xff00;
}


