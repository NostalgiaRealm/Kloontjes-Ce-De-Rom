
/* ==== FUN_0040206b @ 0040206b ==== 
 * signature: int __stdcall FUN_0040206b(short param_1)
 * body: 0040206b-004020a4
 */

int FUN_0040206b(short param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar2 = param_1 * 0x14 + DAT_0052e60a;
  iVar1 = 0;
  puVar3 = (undefined4 *)0x0;
  if (*(char *)(iVar2 + 0x552d) == '\n') {
    puVar3 = *(undefined4 **)(iVar2 + 0x5522);
  }
  if ((puVar3 != (undefined4 *)0x0) && (*(short *)*puVar3 == 0)) {
    iVar1 = FUN_00443792();
  }
  return iVar1;
}


