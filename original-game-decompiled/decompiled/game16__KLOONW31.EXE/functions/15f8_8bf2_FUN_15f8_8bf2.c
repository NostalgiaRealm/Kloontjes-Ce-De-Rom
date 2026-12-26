
/* ==== FUN_15f8_8bf2 @ 15f8:8bf2 ==== 
 * signature: undefined2 __stdcall16far FUN_15f8_8bf2(char param_1)
 * body: 15f8:8bf2-15f8:8c38
 */

undefined2 __stdcall16far FUN_15f8_8bf2(char param_1)

{
  int iVar1;
  undefined1 uVar3;
  undefined1 extraout_AH;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined2 local_6;
  undefined1 local_3;
  
  iVar1 = FUN_15f8_8b02();
  local_3 = (char)iVar1 == '\0';
  uVar3 = (undefined1)((uint)iVar1 >> 8);
  if ((bool)local_3) {
    FUN_15f8_8b1a();
    uVar3 = extraout_AH;
    if ((param_1 != '\0') && (-1 < *(int *)0xbd18)) {
      uVar2 = FUN_15f8_8fb0((undefined2 *)CONCAT22(unaff_SS,&local_6),0,0x70000);
      uVar3 = (undefined1)((uint)uVar2 >> 8);
    }
  }
  return CONCAT11(uVar3,local_3);
}


