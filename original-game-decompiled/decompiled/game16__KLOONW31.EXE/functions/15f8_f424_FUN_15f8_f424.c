
/* ==== FUN_15f8_f424 @ 15f8:f424 ==== 
 * signature: undefined __stdcall16far FUN_15f8_f424(undefined4 param_1)
 * body: 15f8:f424-15f8:f45d
 */

void __stdcall16far FUN_15f8_f424(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined2 uVar3;
  
  if (DAT_1628_2596 != '\0') {
    uVar3 = (undefined2)((ulong)DAT_1628_2592 >> 0x10);
    puVar1 = (undefined4 *)*(int *)((int)DAT_1628_2592 + 0x7f8);
    iVar2 = *(int *)((int)DAT_1628_2592 + 0x7fa);
    if (iVar2 != 0 || puVar1 != (undefined4 *)0x0) {
      FUN_15f8_dd30(*(char *)0x784e,(int)param_1,(int)((ulong)param_1 >> 0x10),
                    (undefined4 *)CONCAT22(iVar2,puVar1));
    }
  }
  return;
}


