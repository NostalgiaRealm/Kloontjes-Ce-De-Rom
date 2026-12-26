
/* ==== FUN_00417c1a @ 00417c1a ==== 
 * signature: short __stdcall FUN_00417c1a(undefined4 * param_1, int * param_2)
 * body: 00417c1a-00417cae
 */

short FUN_00417c1a(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  size_t sVar5;
  uint *local_8;
  
  sVar2 = 0x10;
  piVar1 = (int *)*param_1;
  uVar3 = FUN_00414ed3(piVar1,&local_8);
  if ((char)uVar3 != '\0') {
    iVar4 = FUN_00421c0c(param_2,0x6564694d,piVar1[1]);
    if (iVar4 != -1) {
      sVar5 = FUN_005038a0(local_8);
      uVar3 = FUN_00421c6d(param_2,iVar4,sVar5);
      sVar2 = (short)uVar3;
      if (sVar2 == 0) {
        FUN_005038de(local_8);
        sVar2 = FUN_00421cfa(param_2,(undefined1 *)*local_8,sVar5);
        FUN_00503904(local_8);
        if (sVar2 == 0) {
          sVar2 = FUN_00421d8b(param_2);
        }
      }
    }
  }
  return sVar2;
}


