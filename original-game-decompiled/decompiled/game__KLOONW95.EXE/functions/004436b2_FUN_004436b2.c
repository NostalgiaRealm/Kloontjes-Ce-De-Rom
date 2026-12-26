
/* ==== FUN_004436b2 @ 004436b2 ==== 
 * signature: int * __stdcall FUN_004436b2(int param_1)
 * body: 004436b2-00443785
 */

int * FUN_004436b2(int param_1)

{
  short *psVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  size_t _Size;
  
  piVar5 = (int *)0x0;
  iVar2 = FUN_00442459(param_1);
  if (iVar2 == 3) {
    FUN_005043e5();
    iVar2 = FUN_00504308();
    if (iVar2 < 0) {
      piVar5 = (int *)0x0;
    }
    else {
      iVar2 = FUN_005043f2();
      if (iVar2 == 0) {
        piVar5 = (int *)0x0;
      }
      else {
        FUN_005043b1();
        puVar3 = (uint *)FUN_0050350c(0);
        FUN_005043be();
        uVar4 = FUN_00503542((int)puVar3);
        if (1 < uVar4) {
          psVar1 = (short *)*puVar3;
          _Size = (size_t)*psVar1;
          if (((int)_Size <= (int)(uVar4 - 2)) &&
             (piVar5 = (int *)FUN_00502f4f(_Size + 1,1), piVar5 != (int *)0x0)) {
            FID_conflict__memcpy((void *)*piVar5,psVar1 + 1,_Size);
            *(undefined1 *)(*piVar5 + _Size) = 0;
          }
        }
        if (puVar3 != (uint *)0x0) {
          FUN_0050351c(puVar3);
        }
      }
    }
  }
  else {
    piVar5 = (int *)0x0;
  }
  return piVar5;
}


