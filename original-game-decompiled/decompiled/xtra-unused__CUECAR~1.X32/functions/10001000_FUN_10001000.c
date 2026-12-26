
/* ==== FUN_10001000 @ 10001000 ==== 
 * signature: uint * __stdcall FUN_10001000(undefined4 param_1, UINT param_2)
 * body: 10001000-10001061
 */

uint * FUN_10001000(undefined4 param_1,UINT param_2)

{
  int iVar1;
  size_t sVar2;
  uint *puVar3;
  LPSTR lpBuffer;
  int cchBufferMax;
  undefined1 local_104 [256];
  
  lpBuffer = local_104;
  local_104[0] = '\0';
  cchBufferMax = 0xff;
  iVar1 = FUN_10011bf8();
  LoadStringA(*(HINSTANCE *)(iVar1 + 0xc),param_2,lpBuffer,cchBufferMax);
  sVar2 = _strlen(local_104);
  puVar3 = (uint *)FUN_1000adb8(sVar2 + 1);
  FUN_10004530(puVar3,(uint *)local_104);
  return puVar3;
}


