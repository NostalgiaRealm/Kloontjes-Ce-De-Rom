
/* ==== FUN_0046f465 @ 0046f465 ==== 
 * signature: undefined __stdcall FUN_0046f465(void)
 * body: 0046f465-0046f494
 */

void FUN_0046f465(void)

{
  ushort *puVar1;
  
  puVar1 = FUN_004722e5(DAT_00534904,0x3d,'\x01',(ushort *)0x0);
  if (puVar1 != (ushort *)0x0) {
    puVar1[0] = 4;
    puVar1[1] = 0;
    puVar1[2] = 1;
    puVar1[3] = 0;
    *(undefined2 *)(*DAT_005348f0 + 0x3c) = 1;
  }
  return;
}


