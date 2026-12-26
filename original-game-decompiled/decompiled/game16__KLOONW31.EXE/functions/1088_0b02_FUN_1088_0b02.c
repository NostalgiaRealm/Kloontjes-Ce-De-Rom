
/* ==== FUN_1088_0b02 @ 1088:0b02 ==== 
 * signature: undefined4 __stdcall16far FUN_1088_0b02(undefined4 param_1)
 * body: 1088:0b02-1088:0b59
 */

undefined4 __stdcall16far FUN_1088_0b02(undefined4 param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint *local_4;
  
  puVar2 = (uint *)0x0;
  iVar3 = 0;
  local_4 = (uint *)0x0;
  if (DAT_1628_275a == 1) {
    if (DAT_1628_275c == 8) {
      iVar3 = 0x7a9;
    }
    else {
      if (DAT_1628_275c != 0x18) goto LAB_1088_0b37;
      iVar3 = 0x851;
    }
    puVar2 = (uint *)&UINT_1628_15a8;
    local_4 = (uint *)&UINT_1628_15a8;
  }
LAB_1088_0b37:
  if ((puVar2 != (uint *)0x0 || iVar3 != 0) && (iVar1 = FUN_1088_0c4e(param_1), iVar1 == 0)) {
    local_4 = (uint *)0x0;
    iVar3 = 0;
  }
  return CONCAT22(local_4,iVar3);
}


