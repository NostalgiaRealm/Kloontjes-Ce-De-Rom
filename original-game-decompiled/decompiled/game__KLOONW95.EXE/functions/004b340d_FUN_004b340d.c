
/* ==== FUN_004b340d @ 004b340d ==== 
 * signature: short __stdcall FUN_004b340d(int * param_1, byte * param_2, char param_3)
 * body: 004b340d-004b34b6
 */

short FUN_004b340d(int *param_1,byte *param_2,char param_3)

{
  undefined1 uVar1;
  size_t sVar2;
  int iVar3;
  short sVar4;
  undefined4 local_1c;
  undefined4 *local_18;
  char local_8;
  
  sVar4 = 0;
  FUN_004be0ef(0xfffd);
  FUN_004b249b(&local_1c);
  local_8 = param_3;
  if (param_2 != (byte *)0x0) {
    if (*param_2 == 0xff) {
      sVar2 = _strlen((char *)(param_2 + 1));
    }
    else {
      sVar2 = (size_t)*param_2;
    }
    local_18 = (undefined4 *)FUN_00502f4f(sVar2 + 2,1);
    FUN_004b8955(param_2,(void *)*local_18);
  }
  iVar3 = FUN_004b240b(param_1,&local_1c);
  if (iVar3 == 0) {
    sVar4 = *(short *)(*(int *)*param_1 + 8);
    FUN_00416aec(param_1,sVar4,-1);
    FUN_0045c797((int)param_1);
    if (param_3 != '\0') {
      uVar1 = FUN_004be0dd(1);
      FUN_00416f81(sVar4);
      FUN_004be0dd(uVar1);
    }
  }
  FUN_004be122(0xfffd);
  return sVar4;
}


