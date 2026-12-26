
/* ==== FUN_0048a54d @ 0048a54d ==== 
 * signature: undefined __stdcall FUN_0048a54d(void)
 * body: 0048a54d-0048a592
 */

void FUN_0048a54d(void)

{
  undefined4 uVar1;
  ushort *puVar2;
  byte local_108 [264];
  
  FUN_0049693b(local_108);
  uVar1 = FUN_00482210(local_108);
  puVar2 = FUN_004722e5(DAT_00534992,0x95,'\x01',(ushort *)0x0);
  if (puVar2 != (ushort *)0x0) {
    puVar2[0] = 1;
    puVar2[1] = 0;
    *(undefined4 *)(puVar2 + 2) = uVar1;
  }
  return;
}


