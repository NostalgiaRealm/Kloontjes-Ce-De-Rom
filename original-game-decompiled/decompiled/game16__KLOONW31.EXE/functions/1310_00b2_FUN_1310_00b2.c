
/* ==== FUN_1310_00b2 @ 1310:00b2 ==== 
 * signature: undefined __stdcall16far FUN_1310_00b2(undefined2 param_1, undefined2 param_2, int param_3)
 * body: 1310:00b2-1310:0114;1310:0116-1310:0122
 */

void __stdcall16far FUN_1310_00b2(undefined2 param_1,undefined2 param_2,int param_3)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 *puVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_106 [8];
  byte local_f5;
  byte local_f4;
  undefined4 local_6;
  
  local_6 = 0;
  puVar3 = local_106;
  for (iVar2 = 0x80; iVar2 != 0; iVar2 = iVar2 + -1) {
    puVar1 = puVar3;
    puVar3 = puVar3 + 1;
    *puVar1 = 0;
  }
  GETKEYBOARDSTATE(unaff_CS,local_106);
  if (((DAT_1628_2bf8._1_1_ & 1) != 0) &&
     (local_f5 = local_f5 & 0x7f, (DAT_1628_2bf8._1_1_ & 8) != 0)) {
    local_f4 = local_f4 & 0x7f;
  }
  iVar2 = Ordinal_4(0x1778,0,&local_6);
  if (0 < iVar2) {
    return;
  }
  FUN_1310_0000(param_3);
  return;
}


