
/* ==== FUN_10007370 @ 10007370 ==== 
 * signature: undefined __cdecl FUN_10007370(undefined4 * param_1)
 * body: 10007370-100073e6
 */

void __cdecl FUN_10007370(undefined4 *param_1)

{
  char cVar1;
  HGDIOBJ h;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = param_1;
  for (iVar2 = 0xf; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  h = GetStockObject(0xd);
  GetObjectA(h,0x3c,param_1);
  cVar1 = *(char *)((int)param_1 + 0x17);
  param_1[1] = 0;
  if (((cVar1 != '\0') && (cVar1 != '\x01')) && (cVar1 != -1)) {
    *(undefined1 *)(param_1 + 7) = 0;
    *param_1 = 0xfffffff4;
    return;
  }
  *param_1 = 0xfffffff7;
  param_1[4] = 400;
  *(undefined1 *)((int)param_1 + 0x1b) = 0x20;
  param_1[7] = s_MS_Sans_Serif_100245d8._0_4_;
  param_1[8] = s_MS_Sans_Serif_100245d8._4_4_;
  param_1[9] = s_MS_Sans_Serif_100245d8._8_4_;
  *(undefined2 *)(param_1 + 10) = s_MS_Sans_Serif_100245d8._12_2_;
  return;
}


