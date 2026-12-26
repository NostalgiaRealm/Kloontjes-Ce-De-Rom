
/* ==== FUN_1040_0ad4 @ 1040:0ad4 ==== 
 * signature: undefined __stdcall16far FUN_1040_0ad4(uint param_1)
 * body: 1040:0ad4-1040:0b2b
 */

void __stdcall16far FUN_1040_0ad4(uint param_1)

{
  int iVar1;
  undefined2 unaff_SS;
  uint local_c [3];
  undefined4 local_6;
  
  iVar1 = FUN_1018_02d0((undefined4 *)CONCAT22(unaff_SS,local_c),(uint *)CONCAT22(unaff_SS,&param_1)
                       );
  FUN_1040_0830((uint *)CONCAT22(unaff_SS,local_c));
  if (((DAT_1628_26de == 0xf) && ((int)param_1 < 0x10)) && (7 < (int)param_1)) {
    param_1 = param_1 + 0xf0;
  }
  if (iVar1 != 0) {
    FUN_1010_04d6((undefined4 *)CONCAT22(unaff_SS,&local_6));
    *(long *)((int)local_6 + 0x50) = (long)(int)param_1;
  }
  return;
}


