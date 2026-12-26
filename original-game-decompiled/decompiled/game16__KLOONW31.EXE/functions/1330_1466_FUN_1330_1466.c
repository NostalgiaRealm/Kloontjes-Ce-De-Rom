
/* ==== FUN_1330_1466 @ 1330:1466 ==== 
 * signature: uint __stdcall16far FUN_1330_1466(undefined4 * param_1, int param_2, uint param_3, int param_4)
 * body: 1330:1466-1330:14b4;1330:14b6-1330:14de
 */

uint __stdcall16far FUN_1330_1466(undefined4 *param_1,int param_2,uint param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  uint local_6;
  uint local_4;
  
  uVar1 = param_3;
  local_6 = 0;
  local_4 = (uint)(0xfa < (int)param_3);
  iVar2 = param_2;
  if (0 < param_2) {
    do {
      if (param_4 == 0) {
        (*DAT_1628_2a24)(unaff_CS,uVar1,param_1);
        param_1 = (undefined4 *)
                  CONCAT22(param_1._2_2_,(undefined4 *)((int)(undefined4 *)param_1 + uVar1));
      }
      else {
        unaff_CS = 0x1248;
        param_1 = FUN_1248_0f62((uint *)CONCAT22(unaff_SS,&local_6),uVar1,
                                (long *)CONCAT22(unaff_SS,&param_1),local_4,4);
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return local_6;
}


