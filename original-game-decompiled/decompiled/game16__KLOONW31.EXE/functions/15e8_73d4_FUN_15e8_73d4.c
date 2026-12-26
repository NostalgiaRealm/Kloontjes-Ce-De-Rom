
/* ==== FUN_15e8_73d4 @ 15e8:73d4 ==== 
 * signature: undefined __stdcall16far FUN_15e8_73d4(undefined4 * param_1)
 * body: 15e8:73d4-15e8:740d
 */

void __stdcall16far FUN_15e8_73d4(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char cVar3;
  
  puVar2 = (undefined4 *)*(undefined4 *)0xbc3c;
  iVar1 = *(int *)((int)*puVar2 + 8);
  FUN_1170_01d4(param_1,(undefined4 *)puVar2,(int)((ulong)puVar2 >> 0x10));
  cVar3 = FUN_15e8_97b0();
  if (cVar3 != '\0') {
    FUN_15e8_9928(iVar1 << 3);
  }
  return;
}


