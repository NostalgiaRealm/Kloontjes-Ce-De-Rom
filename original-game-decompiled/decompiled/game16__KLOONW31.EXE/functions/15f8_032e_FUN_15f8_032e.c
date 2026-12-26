
/* ==== FUN_15f8_032e @ 15f8:032e ==== 
 * signature: undefined __cdecl16far FUN_15f8_032e(void)
 * body: 15f8:032e-15f8:0376;15f8:0378-15f8:038b
 */

void __cdecl16far FUN_15f8_032e(void)

{
  char cVar1;
  uint uVar2;
  undefined2 unaff_SS;
  ulong local_a;
  uint local_6 [2];
  
  uVar2 = FUN_11c0_0bd4((ulong *)CONCAT22(unaff_SS,local_6),4,1);
  if ((((char)uVar2 != '\0') && (cVar1 = FUN_15f8_90d8(local_6[0]), cVar1 != '\0')) &&
     (uVar2 = FUN_11c0_0bd4((ulong *)CONCAT22(unaff_SS,&local_a),4,2), (char)uVar2 != '\0')) {
    FUN_15f8_90be((uint)(local_a != 0),0,9,local_6[0]);
    FUN_1060_09cc((undefined4 *)0x0);
  }
  return;
}


