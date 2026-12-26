
/* ==== FUN_10009870 @ 10009870 ==== 
 * signature: undefined __cdecl FUN_10009870(byte * param_1, byte * param_2, int param_3)
 * body: 10009870-100098a0
 */

void __cdecl FUN_10009870(byte *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  
  iVar3 = 0;
  while ((param_3 != 0 && (param_3 = param_3 + -1, iVar3 == 0))) {
    bVar1 = *param_1;
    bVar2 = *param_2;
    param_2 = param_2 + 1;
    param_1 = param_1 + 1;
    iVar3 = (uint)bVar1 - (uint)bVar2;
  }
  return;
}


