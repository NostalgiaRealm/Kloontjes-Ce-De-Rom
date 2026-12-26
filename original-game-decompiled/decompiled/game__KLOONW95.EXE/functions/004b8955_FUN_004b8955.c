
/* ==== FUN_004b8955 @ 004b8955 ==== 
 * signature: undefined __stdcall FUN_004b8955(byte * param_1, void * param_2)
 * body: 004b8955-004b8991
 */

void FUN_004b8955(byte *param_1,void *param_2)

{
  ushort uVar1;
  size_t sVar2;
  
  if (*param_1 == 0xff) {
    sVar2 = _strlen((char *)(param_1 + 1));
    uVar1 = (ushort)sVar2;
  }
  else {
    uVar1 = (ushort)*param_1;
  }
  FID_conflict__memcpy(param_2,param_1,(int)(short)uVar1 + 1);
  *(undefined1 *)((short)uVar1 + 1 + (int)param_2) = 0;
  return;
}


