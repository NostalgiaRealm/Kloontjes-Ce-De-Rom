
/* ==== FUN_12a0_0e5a @ 12a0:0e5a ==== 
 * signature: undefined __stdcall16far FUN_12a0_0e5a(int param_1)
 * body: 12a0:0e5a-12a0:0e97
 */

void __stdcall16far FUN_12a0_0e5a(int param_1)

{
  byte *pbVar1;
  undefined2 uVar2;
  byte *pbVar3;
  
  pbVar3 = (byte *)FUN_1260_013c(param_1);
  uVar2 = (undefined2)((ulong)pbVar3 >> 0x10);
  pbVar1 = (byte *)pbVar3;
  if ((pbVar3 != (byte *)0x0) && (*pbVar3 = *pbVar3 & 0xfe, *(int *)(pbVar1 + 2) != 0)) {
    DELETEOBJECT(0x1260,*(undefined2 *)(pbVar1 + 2));
    (pbVar1 + 2)[0] = 0;
    (pbVar1 + 2)[1] = 0;
  }
  return;
}


