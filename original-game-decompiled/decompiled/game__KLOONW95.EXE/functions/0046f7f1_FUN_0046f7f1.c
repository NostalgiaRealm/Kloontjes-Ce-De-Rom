
/* ==== FUN_0046f7f1 @ 0046f7f1 ==== 
 * signature: undefined __stdcall FUN_0046f7f1(ushort param_1, undefined4 param_2)
 * body: 0046f7f1-0046f817
 */

void FUN_0046f7f1(ushort param_1,undefined4 param_2)

{
  ushort *puVar1;
  
  puVar1 = FUN_004722e5(DAT_005346e0,param_1,'\x01',(ushort *)0x0);
  if (puVar1 != (ushort *)0x0) {
    puVar1[0] = 4;
    puVar1[1] = 0;
    *(undefined4 *)(puVar1 + 2) = param_2;
  }
  return;
}


