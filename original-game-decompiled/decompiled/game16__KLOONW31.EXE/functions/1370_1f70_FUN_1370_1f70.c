
/* ==== FUN_1370_1f70 @ 1370:1f70 ==== 
 * signature: undefined4 __stdcall16far FUN_1370_1f70(long * param_1, long param_2)
 * body: 1370:1f70-1370:1fa0;1370:1fa2-1370:2020
 */

undefined4 __stdcall16far FUN_1370_1f70(long *param_1,long param_2)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  uint *puVar4;
  undefined4 local_6;
  
  puVar4 = (uint *)&UINT_1628_1628;
  *param_1 = 0;
  local_6 = 0xffffff9a;
  uVar3 = *(undefined2 *)&DAT_1628_2bf6;
  iVar1 = OPENCLIPBOARD();
  if (iVar1 == 0) {
    local_6._0_2_ = 0xffd3;
    local_6._2_2_ = 0xffff;
    goto LAB_1370_201a;
  }
  if (param_2 == 0x42495444) {
    iVar1 = (*(code *)*(undefined2 *)0xbe)(0x1778,&local_6);
    if (iVar1 == 0) goto LAB_1370_1fcc;
  }
  else {
LAB_1370_1fcc:
    iVar1 = 0;
    do {
      iVar1 = ENUMCLIPBOARDFORMATS(0x1778,iVar1,uVar3,puVar4);
      if (iVar1 == 0) break;
      iVar2 = (*(code *)*(undefined2 *)0xbe)(0x1778,&local_6);
      *param_1 = *param_1 + 1;
    } while (iVar2 == 0);
  }
  *(undefined2 *)0xffe = 1;
  CLOSECLIPBOARD(0x1778);
  *(undefined2 *)0xffe = 0;
LAB_1370_201a:
  return CONCAT22(local_6._2_2_,(undefined2)local_6);
}


