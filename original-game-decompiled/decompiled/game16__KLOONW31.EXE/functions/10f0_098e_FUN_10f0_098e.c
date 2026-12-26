
/* ==== FUN_10f0_098e @ 10f0:098e ==== 
 * signature: ulong __stdcall16far FUN_10f0_098e(undefined4 param_1)
 * body: 10f0:098e-10f0:0a00
 */

ulong __stdcall16far FUN_10f0_098e(undefined4 param_1)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  cVar1 = *(char *)(iVar4 + 1);
  cVar2 = *(char *)(iVar4 + 3);
  cVar3 = *(char *)(iVar4 + 5);
  if (((DAT_1628_0f8a < 9) && (((cVar1 != '\0' || (cVar2 != '\0')) || (cVar3 != '\0')))) &&
     (((cVar1 != -1 || (cVar2 != -1)) || (cVar3 != -1)))) {
    return CONCAT22(CONCAT11(2,cVar3),CONCAT11(cVar2,cVar1));
  }
  return (ulong)CONCAT12(cVar3,CONCAT11(cVar2,cVar1));
}


