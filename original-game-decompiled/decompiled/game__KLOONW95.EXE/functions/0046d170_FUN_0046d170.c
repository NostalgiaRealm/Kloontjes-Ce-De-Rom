
/* ==== FUN_0046d170 @ 0046d170 ==== 
 * signature: undefined __stdcall FUN_0046d170(ushort param_1, undefined4 param_2)
 * body: 0046d170-0046d19b
 */

void FUN_0046d170(ushort param_1,undefined4 param_2)

{
  ushort *puVar1;
  ushort local_2;
  
  puVar1 = FUN_004722e5(DAT_005346d8,param_1,'\x01',&local_2);
  puVar1[0] = 4;
  puVar1[1] = 0;
  *(undefined4 *)(puVar1 + 2) = param_2;
  return;
}


