
/* ==== FUN_10005010 @ 10005010 ==== 
 * signature: int __fastcall FUN_10005010(int * param_1)
 * body: 10005010-100050a6
 */

int __fastcall FUN_10005010(int *param_1)

{
  undefined1 *puVar1;
  int unaff_EBX;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  int local_8;
  int local_4;
  
  local_8 = 0;
  local_4 = ((param_1[6] >> 1) + 1) * param_1[0xb];
  puVar1 = (undefined1 *)(**(code **)(*param_1 + 4))(&local_8);
  if (unaff_EBX == 0) {
    for (puVar3 = puVar1 + param_1[5] * param_1[0xe] + param_1[0xb] * -6; puVar1 < puVar3;
        puVar3 = puVar3 + -local_8) {
      iVar4 = 5;
      puVar2 = puVar3;
      do {
        puVar2[3] = 0x80;
        iVar4 = iVar4 + -1;
        puVar2[2] = 0xff;
        puVar2[1] = 0;
        *puVar2 = 0;
        puVar2 = puVar2 + 4;
      } while (iVar4 != 0);
    }
    iVar4 = (**(code **)(*param_1 + 8))();
    return iVar4;
  }
  return unaff_EBX;
}


