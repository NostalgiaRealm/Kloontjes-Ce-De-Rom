
/* ==== FUN_10012ae0 @ 10012ae0 ==== 
 * signature: undefined __stdcall FUN_10012ae0(short param_1)
 * body: 10012ae0-10012b6b
 */

void FUN_10012ae0(short param_1)

{
  float *pfVar1;
  float *pfVar2;
  float local_280 [80];
  float local_140 [80];
  
  pfVar1 = (float *)(&DAT_1003e490 + param_1 * 0x140);
  FUN_10008ae0(pfVar1,(float *)&DAT_1002fe30,local_280,4,0,4,0x50);
  pfVar2 = (float *)(&DAT_1004e8e0 + param_1 * 0x50);
  FUN_10008b40(pfVar1,(float *)&DAT_1002fe34,local_140,4,0,4,0x50);
  FUN_10008a20(pfVar2,pfVar1,0x50);
  FUN_10008930(local_280,pfVar2,pfVar2,4,0x50);
  FUN_100088e0(local_140,pfVar2,pfVar2,4,0x50);
  return;
}


