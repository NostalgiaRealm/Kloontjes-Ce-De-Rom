
/* ==== FUN_10003949 @ 10003949 ==== 
 * signature: undefined __cdecl FUN_10003949(int * param_1)
 * body: 10003949-10003a68
 */

void __cdecl FUN_10003949(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  char *_Src;
  undefined4 *puVar3;
  int local_c;
  char local_5;
  
  param_1[1] = 0;
  local_c = FUN_100045f0();
  puVar1 = (undefined4 *)FUN_100044a6(param_1,0x50);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_100045f6();
    *(undefined4 *)(*param_1 + 0x14) = 0xb;
    *(undefined4 *)(*param_1 + 0x18) = 0;
    (**(code **)*param_1)(param_1);
  }
  *puVar1 = FUN_10003a69;
  puVar1[1] = FUN_10003b9b;
  puVar1[2] = FUN_10003c53;
  puVar1[3] = FUN_10003cf3;
  puVar1[4] = FUN_10003d9d;
  puVar1[5] = FUN_10003e00;
  puVar1[6] = FUN_10003e63;
  puVar1[7] = FUN_10003fee;
  puVar1[8] = FUN_100041ae;
  puVar1[9] = FUN_10004373;
  puVar1[10] = FUN_1000446d;
  puVar1[0xb] = local_c;
  iVar2 = 1;
  puVar3 = puVar1 + 0xd;
  do {
    *puVar3 = 0;
    iVar2 = iVar2 + -1;
    puVar3[2] = 0;
    puVar3 = puVar3 + -1;
  } while (-1 < iVar2);
  puVar1[0x10] = 0;
  puVar1[0x11] = 0;
  puVar1[0x12] = 0x50;
  param_1[1] = (int)puVar1;
  _Src = FID_conflict___getenv_lk(s_JPEGMEM_1000f3b0);
  if (_Src != (char *)0x0) {
    local_5 = 'x';
    iVar2 = _sscanf(_Src,s__ld_c_1000f3a8,&local_c,&local_5);
    if (0 < iVar2) {
      if ((local_5 == 'm') || (local_5 == 'M')) {
        local_c = local_c * 1000;
      }
      puVar1[0xb] = local_c * 1000;
    }
  }
  return;
}


