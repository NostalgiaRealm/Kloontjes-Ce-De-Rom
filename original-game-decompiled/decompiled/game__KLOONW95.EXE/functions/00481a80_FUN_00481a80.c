
/* ==== FUN_00481a80 @ 00481a80 ==== 
 * signature: ushort * __stdcall FUN_00481a80(short param_1, char param_2)
 * body: 00481a80-00481ab8
 */

ushort * FUN_00481a80(short param_1,char param_2)

{
  ushort uVar1;
  ushort *puVar2;
  char cVar3;
  
  puVar2 = FUN_004819bc(param_1,param_2);
  if ((puVar2 == (ushort *)0x0) && (puVar2 = (ushort *)0x0, param_2 == '\0')) {
    puVar2 = (ushort *)0x0;
    cVar3 = '\0';
    uVar1 = FUN_00481e1a(param_1);
    puVar2 = FUN_004722e5(DAT_00534996,uVar1,cVar3,puVar2);
  }
  return puVar2;
}


