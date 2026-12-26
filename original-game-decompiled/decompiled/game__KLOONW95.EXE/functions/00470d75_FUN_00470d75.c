
/* ==== FUN_00470d75 @ 00470d75 ==== 
 * signature: undefined __stdcall FUN_00470d75(int param_1, undefined4 * param_2)
 * body: 00470d75-00470da2
 */

void FUN_00470d75(int param_1,undefined4 *param_2)

{
  short *psVar1;
  int iVar2;
  undefined4 uVar3;
  
  psVar1 = (short *)(param_1 + 0x138);
  uVar3 = param_2[1];
  iVar2 = param_1 + *psVar1 * 8;
  *(undefined4 *)(iVar2 + 0x120) = *param_2;
  *(undefined4 *)(iVar2 + 0x124) = uVar3;
  *psVar1 = *psVar1 + 1;
  return;
}


