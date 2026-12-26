
/* ==== FUN_1198_010a @ 1198:010a ==== 
 * signature: undefined __cdecl16far FUN_1198_010a(void)
 * body: 1198:010a-1198:0200
 */

void __cdecl16far FUN_1198_010a(void)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 local_6;
  
  FUN_15d8_b4b8((long *)CONCAT22((int)((ulong)DAT_1628_2592 >> 0x10),(uint *)DAT_1628_2592 + 0x402),
                0xc);
  uVar1 = DAT_1628_1cf2;
  *(undefined1 *)0x7974 = 0;
  *(undefined1 *)0x7977 = 0;
  FUN_1198_0356((int)(uint *)DAT_1628_2592,(int)((ulong)DAT_1628_2592 >> 0x10));
  FUN_1198_050e((uint *)DAT_1628_2592,(int)((ulong)DAT_1628_2592 >> 0x10));
  FUN_1610_8134();
  FUN_1198_02da((uint *)DAT_1628_2592,(int)((ulong)DAT_1628_2592 >> 0x10));
  FUN_1198_02fa(DAT_1628_2592);
  FUN_1198_0202(0,0,(int)(uint *)DAT_1628_2592,(int)((ulong)DAT_1628_2592 >> 0x10));
  FUN_15e0_4e46();
  uVar1 = DAT_1628_1cf2;
  *(undefined2 *)0x787c = 0;
  *(undefined2 *)0x787e = 0;
  if ((*(char *)0x784e != '\0') && (((int)DAT_1620_77f8 != -1 || (0 < DAT_1620_77f8._2_2_)))) {
    puVar2 = FUN_1010_0000(&local_a,0x7d01,0);
    local_6 = *puVar2;
    *(undefined4 *)0x77f8 = local_6;
  }
  if (*(char *)0x784e != '\0') {
    FUN_15e0_5152();
  }
  *(undefined1 *)0x4670 = 0;
  FUN_11b0_026a(DAT_1628_2592);
  *(undefined1 *)
   ((int)*DAT_1628_0bea + *(int *)((int)**(undefined4 **)DAT_1628_2592 + 0x20) * 0x168 + 0x13) = 0;
  return;
}


