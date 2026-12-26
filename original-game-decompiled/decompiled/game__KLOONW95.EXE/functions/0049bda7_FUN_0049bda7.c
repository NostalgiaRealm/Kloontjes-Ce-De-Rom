
/* ==== FUN_0049bda7 @ 0049bda7 ==== 
 * signature: undefined4 __stdcall FUN_0049bda7(undefined4 * param_1)
 * body: 0049bda7-0049be0f
 */

undefined4 FUN_0049bda7(undefined4 *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int local_224 [70];
  byte local_10c [264];
  
  FUN_004821a8(param_1,local_10c);
  cVar1 = FUN_004b8ddf(local_224,local_10c,2,0x1a,1,0x104);
  uVar2 = 0;
  if (cVar1 != '\0') {
    FUN_004b9500(local_224,local_10c,0x104);
    uVar2 = FUN_00482210(local_10c);
  }
  return uVar2;
}


