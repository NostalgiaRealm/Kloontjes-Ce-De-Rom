
/* ==== FUN_1010_014c @ 1010:014c ==== 
 * signature: undefined __stdcall16far FUN_1010_014c(undefined4 param_1, int * param_2)
 * body: 1010:014c-1010:0168;1010:016a-1010:019c;1010:019e-1010:01a4;1010:01a6-1010:01b5
 */

void __stdcall16far FUN_1010_014c(undefined4 param_1,int *param_2)

{
  byte *pbVar1;
  byte bVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  pbVar1 = (byte *)((int)(int *)param_2 + 0xd);
  *pbVar1 = *pbVar1 | 1;
  if (((int *)param_2)[1] == 0 && *param_2 == 0) {
    bVar2 = 0;
  }
  else {
    bVar2 = *(byte *)((int)**(undefined4 **)param_2 + 0xc) & 0xc;
  }
  if (bVar2 != 4) {
    if (*(char *)&DAT_1628_2558 != '\0') {
      FUN_15c8_9f2e(param_1);
      return;
    }
    FUN_1010_026e(param_1);
    return;
  }
  return;
}


