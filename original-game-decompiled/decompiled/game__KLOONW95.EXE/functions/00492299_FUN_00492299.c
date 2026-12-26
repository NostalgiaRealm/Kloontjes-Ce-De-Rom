
/* ==== FUN_00492299 @ 00492299 ==== 
 * signature: undefined __stdcall FUN_00492299(undefined4 * param_1, byte * param_2)
 * body: 00492299-00492341
 */

void FUN_00492299(undefined4 *param_1,byte *param_2)

{
  char cVar1;
  int *piVar2;
  byte local_32c [264];
  int local_224 [70];
  byte local_10c;
  undefined1 auStack_10b [263];
  
  param_2[1] = 0;
  *param_2 = 0;
  piVar2 = (int *)FUN_0041708d(*param_1);
  if (piVar2 != (int *)0x0) {
    cVar1 = FUN_00414b16(piVar2);
    if (cVar1 != '\0') {
      FUN_00415007(piVar2,2,local_32c,0x106);
      FUN_00415007(piVar2,3,&local_10c,0x106);
      auStack_10b[local_10c] = 0;
      FUN_004badce(local_224,local_32c,2,0x104);
      FUN_004ba024(local_224,(int)&local_10c);
      FUN_004b9500(local_224,param_2,0x104);
    }
  }
  return;
}


