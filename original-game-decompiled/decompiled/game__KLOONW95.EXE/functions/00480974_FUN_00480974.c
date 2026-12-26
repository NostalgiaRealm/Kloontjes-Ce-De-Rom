
/* ==== FUN_00480974 @ 00480974 ==== 
 * signature: undefined __stdcall FUN_00480974(void)
 * body: 00480974-00480acc
 */

void FUN_00480974(void)

{
  short sVar1;
  double local_110;
  byte local_108 [264];
  
  FUN_004808e9();
  DAT_0053499a = FUN_0047227a(0xff,0x13f);
  DAT_0053499e = FUN_004808da();
  DAT_005349a2 = (uint *)FUN_004808c2();
  sVar1 = FUN_00482c94(DAT_005349a2);
  FUN_00482bfe(sVar1);
  DAT_00534976 = 4000;
  DAT_00534972 = FUN_00502f4f(4000,3);
  DAT_0053497a = 0;
  DAT_0053497e = 0;
  _memset(&DAT_005349d6,0,0x26);
  DAT_00534986 = (uint *)FUN_00502f4f(0x400,6);
  DAT_0053498a = FUN_005038de(DAT_00534986);
  DAT_005349f4 = 0;
  DAT_005349d6 = 0xffffffff;
  DAT_00534a1c = 0;
  DAT_00534a52 = 0xffff;
  DAT_00534a0c = 0;
  DAT_00534a36 = 2;
  DAT_00534a54 = 0x2c;
  DAT_00534a34 = 4;
  DAT_00534a30 = 0;
  DAT_00534992 = FUN_004722d8();
  DAT_00534996 = FUN_004722d8();
  DAT_00534a42 = 0;
  DAT_00534a40 = 0x20;
  DAT_00534a44 = 0;
  DAT_00534a46 = FUN_00480968();
  DAT_00534a4a = 0;
  DAT_00534a4e = 0xffffffff;
  FUN_0047f565();
  FUN_00476600();
  FUN_0048a593();
  FUN_0048967e();
  FUN_004b8a59(s_199719590615_0_005292e0,local_108,0x104);
  FUN_004620f2(local_108,&local_110);
  return;
}


