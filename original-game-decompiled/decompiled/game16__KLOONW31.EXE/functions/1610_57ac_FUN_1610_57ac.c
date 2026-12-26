
/* ==== FUN_1610_57ac @ 1610:57ac ==== 
 * signature: undefined __stdcall16far FUN_1610_57ac(undefined4 * param_1, undefined4 param_2)
 * body: 1610:57ac-1610:586f
 */

void __stdcall16far FUN_1610_57ac(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  undefined1 local_2a [6];
  int local_24;
  int local_22;
  int local_20;
  long *local_6;
  
  iVar1 = FUN_1610_5236(param_1,param_2,(undefined1 *)CONCAT22(unaff_SS,local_2a));
  if (iVar1 != 0) {
    FUN_1148_1c54((int *)CONCAT22(unaff_SS,&local_24));
    FUN_1158_0590((int *)CONCAT22(unaff_SS,&local_24));
    FUN_1090_02b0(CONCAT22(local_22,local_24 + 0xf));
    FUN_11f8_05e4(local_24 + 0xf,local_22 + 0xf);
    FUN_1090_02b0(CONCAT22(local_22,local_20 + -0x10));
    FUN_11f8_05e4(local_20 + -0x10,local_22 + 0xf);
    FUN_1610_542e((undefined2 *)CONCAT22(unaff_SS,&local_6),&local_24,unaff_SS);
    FUN_1350_0744(local_6);
    FUN_1350_0530(local_6);
    FUN_1610_5500((undefined2 *)CONCAT22(unaff_SS,&local_6),(int)&local_24,unaff_SS);
    FUN_1350_0744(local_6);
    FUN_1350_0530(local_6);
    FUN_1610_5716((int)local_2a,unaff_SS);
  }
  return;
}


