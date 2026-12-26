
/* ==== FUN_0046ddb0 @ 0046ddb0 ==== 
 * signature: undefined __stdcall FUN_0046ddb0(ushort param_1, short param_2)
 * body: 0046ddb0-0046dde5
 */

void FUN_0046ddb0(ushort param_1,short param_2)

{
  ushort *puVar1;
  
  puVar1 = FUN_004722e5(DAT_005348f4,param_1,'\x01',(ushort *)0x0);
  if (puVar1 != (ushort *)0x0) {
    if (*(int *)puVar1 == 4) {
      FUN_00470db9(0x1f);
    }
    else {
      puVar1[0] = 4;
      puVar1[1] = 0;
      *(int *)(puVar1 + 2) = (int)param_2;
    }
  }
  return;
}


