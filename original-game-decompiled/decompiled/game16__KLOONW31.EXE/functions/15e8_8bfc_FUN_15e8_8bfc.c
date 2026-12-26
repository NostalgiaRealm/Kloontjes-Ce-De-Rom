
/* ==== FUN_15e8_8bfc @ 15e8:8bfc ==== 
 * signature: undefined __stdcall16far FUN_15e8_8bfc(undefined2 param_1, undefined * param_2)
 * body: 15e8:8bfc-15e8:8c18;15e8:8c1a-15e8:8ca5
 */

void __stdcall16far FUN_15e8_8bfc(undefined2 param_1,undefined *param_2)

{
  int iVar1;
  undefined2 unaff_SS;
  byte local_e [8];
  int local_6;
  undefined1 local_3;
  
  if (*(char *)0xbcb0 == '\0') {
    FUN_15e8_76c8((undefined *)0x8bbc,(uint *)&UINT_1628_15e8);
  }
  else {
    FUN_15e8_75a6(FUN_15e8_8bbc);
  }
  if (*(int *)0xbc28 == 0) {
    FUN_15e8_986a(&local_6,unaff_SS,local_e,unaff_SS);
    if (local_6 == 0x4f) {
      local_3 = 0x1a;
    }
    else {
      if (local_6 != 0x50) {
        FUN_15e8_98ca((undefined4 *)CONCAT22(unaff_SS,local_e));
        FUN_15e8_9928(1);
        iVar1 = FUN_1158_0d48(0x2a);
        FUN_15e8_9928(iVar1);
        return;
      }
      local_3 = 0x19;
    }
    FUN_15e8_75a6(param_2);
    if (*(int *)0xbc28 == 0) {
      FUN_15e8_98e4();
    }
  }
  return;
}


