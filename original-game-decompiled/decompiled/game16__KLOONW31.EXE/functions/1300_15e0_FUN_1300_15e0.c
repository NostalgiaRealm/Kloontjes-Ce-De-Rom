
/* ==== FUN_1300_15e0 @ 1300:15e0 ==== 
 * signature: undefined2 __stdcall16far FUN_1300_15e0(undefined2 param_1, undefined2 param_2, int param_3)
 * body: 1300:15e0-1300:1646
 */

undefined2 __stdcall16far FUN_1300_15e0(undefined2 param_1,undefined2 param_2,int param_3)

{
  int iVar1;
  undefined2 unaff_SS;
  long lVar2;
  byte local_42 [64];
  
  iVar1 = GETFOCUS();
  if ((iVar1 != 0) && (param_3 != iVar1)) {
    GETCLASSNAME(0x1778,0x40,local_42,unaff_SS);
    iVar1 = FUN_1008_4422((byte *)CONCAT22(unaff_SS,local_42),(byte *)s_ComboBox_1620_8be0);
    if (iVar1 == 0) {
      lVar2 = SENDMESSAGE(0x1008,0,0,0,0x417);
      if (lVar2 != 0) {
        SENDMESSAGE(0x1778,0,0x40f0000);
        return 1;
      }
    }
  }
  return 0;
}


