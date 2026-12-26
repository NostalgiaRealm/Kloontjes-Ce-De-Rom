
/* ==== FUN_0042ad71 @ 0042ad71 ==== 
 * signature: int * __stdcall FUN_0042ad71(short param_1, undefined * param_2, short * param_3, HWND param_4)
 * body: 0042ad71-0042ae0b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_0042ad71(short param_1,undefined *param_2,short *param_3,HWND param_4)

{
  short *psVar1;
  undefined4 uVar2;
  byte bVar3;
  int *extraout_EAX;
  int *piVar4;
  
  uVar2 = _DAT_00529b18;
  _DAT_00529b18 = 0;
  FUN_004dfe9e(0x434e544c,param_1);
  if (extraout_EAX == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    bVar3 = FUN_004a82a9((int)extraout_EAX);
    FUN_004a7d82((int)extraout_EAX);
    psVar1 = (short *)*extraout_EAX;
    if (param_3 == (short *)0x0) {
      param_3 = psVar1;
    }
    piVar4 = FUN_0042a861((int *)0x0,param_2,param_3,(byte *)(psVar1 + 0xb),(char)psVar1[5],
                          psVar1[4],psVar1[7],psVar1[6],psVar1[8],*(undefined4 *)(psVar1 + 9),
                          param_4);
    FUN_004a82d5((int)extraout_EAX,bVar3);
    FUN_004e0a8f((int)extraout_EAX);
  }
  _DAT_00529b18 = uVar2;
  return piVar4;
}


