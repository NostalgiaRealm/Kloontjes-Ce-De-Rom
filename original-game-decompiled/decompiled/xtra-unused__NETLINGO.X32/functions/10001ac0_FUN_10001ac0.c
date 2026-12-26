
/* ==== FUN_10001ac0 @ 10001ac0 ==== 
 * signature: undefined __stdcall FUN_10001ac0(byte * param_1, byte * param_2)
 * body: 10001ac0-10001b08
 */

void FUN_10001ac0(byte *param_1,byte *param_2)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = *param_1;
  if ((bVar1 & 1) == 0) {
    iVar2 = 0x7e;
  }
  else {
    iVar2 = (0x5f < *param_2) + 0x1f;
  }
  *(uint *)param_1 = ((int)(bVar1 + 1) >> 1) + (-(uint)(bVar1 < 0x5f) & 0xffffffc0) + 0xb0;
  *(int *)param_2 = *(int *)param_2 + iVar2;
  return;
}


