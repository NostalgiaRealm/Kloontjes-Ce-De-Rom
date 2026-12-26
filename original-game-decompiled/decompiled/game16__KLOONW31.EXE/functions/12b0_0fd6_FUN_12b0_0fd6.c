
/* ==== FUN_12b0_0fd6 @ 12b0:0fd6 ==== 
 * signature: undefined2 __stdcall16far FUN_12b0_0fd6(void)
 * body: 12b0:0fd6-12b0:1024
 */

undefined2 __stdcall16far FUN_12b0_0fd6(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  uint *puVar5;
  
  bVar1 = false;
  cVar2 = FUN_12a0_0000();
  puVar5 = (uint *)0x12a8;
  iVar3 = FUN_12a8_0c76(cVar2);
  if (iVar3 != 0) {
    puVar5 = (uint *)&UINT_1628_15e8;
    iVar3 = FUN_15e8_05da();
    if (iVar3 != -1) {
      puVar5 = (uint *)&UINT_1628_15c0;
      FUN_15c0_9566();
      bVar1 = true;
    }
  }
  uVar4 = PRINTDLG(puVar5);
  if (bVar1) {
    FUN_15c0_9566();
  }
  return uVar4;
}


