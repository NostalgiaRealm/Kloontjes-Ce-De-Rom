
/* ==== FUN_1260_013c @ 1260:013c ==== 
 * signature: undefined4 __stdcall16far FUN_1260_013c(int param_1)
 * body: 1260:013c-1260:016e;1260:0170-1260:0177
 */

undefined4 __stdcall16far FUN_1260_013c(int param_1)

{
  undefined2 *puVar1;
  int iVar2;
  int *piVar3;
  undefined2 uVar4;
  
  iVar2 = param_1 + -1;
  if ((-1 < iVar2) && (iVar2 < DAT_1628_021a)) {
    uVar4 = (undefined2)((ulong)*DAT_1628_021c >> 0x10);
    piVar3 = (int *)((int)*DAT_1628_021c + iVar2 * 4);
    iVar2 = piVar3[1];
    puVar1 = (undefined2 *)*piVar3;
    return CONCAT22(puVar1[1],*puVar1);
  }
  return 0;
}


