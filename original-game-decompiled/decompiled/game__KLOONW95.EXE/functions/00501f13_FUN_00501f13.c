
/* ==== FUN_00501f13 @ 00501f13 ==== 
 * signature: undefined4 __stdcall FUN_00501f13(int * param_1)
 * body: 00501f13-00501f64
 */

uint FUN_00501f13(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char local_10c [264];
  
  uVar1 = FUN_00501833(param_1);
  iVar3 = 0;
  uVar2 = uVar1;
  if (0 < (int)uVar1) {
    do {
      uVar2 = FUN_00501d90(param_1,iVar3,2,0,local_10c,(int *)0x0);
      if (((short)uVar2 == 0) && (local_10c[0] != '\0')) {
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)uVar1);
  }
  return uVar2 & 0xffffff00;
}


