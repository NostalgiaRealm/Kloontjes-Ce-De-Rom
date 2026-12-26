
/* ==== FUN_00404879 @ 00404879 ==== 
 * signature: undefined __stdcall FUN_00404879(int * param_1)
 * body: 00404879-004048e7
 */

void FUN_00404879(int *param_1)

{
  uint uVar1;
  uint *puVar2;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  puVar2 = (uint *)FUN_004047ef(param_1);
  if (puVar2 == (uint *)0x0) {
    param_1[7] = 0;
  }
  else {
    uVar1 = *puVar2;
    FUN_00432996('\0',uVar1,(uint *)(uVar1 + 0x512e),(uint *)(uVar1 + 0x513e),&local_14);
    if ((((local_14 == 0) && (local_10 == 0)) && (local_c == 0)) && (local_8 == 0)) {
      param_1[7] = 0;
    }
    else {
      param_1[7] = 1;
    }
    FUN_00503904(puVar2);
  }
  return;
}


