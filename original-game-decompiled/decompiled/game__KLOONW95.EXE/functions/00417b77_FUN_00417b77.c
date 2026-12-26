
/* ==== FUN_00417b77 @ 00417b77 ==== 
 * signature: undefined2 __stdcall FUN_00417b77(int * param_1)
 * body: 00417b77-00417bff
 */

undefined2 FUN_00417b77(int *param_1)

{
  byte *pbVar1;
  byte bVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  undefined2 uVar6;
  int local_1c [5];
  int *local_8;
  
  uVar6 = 0;
  local_8 = (int *)0x0;
  bVar2 = *(byte *)((int *)*param_1 + 3);
  cVar3 = FUN_00414b16((int *)*param_1);
  if (cVar3 == '\0') {
    uVar4 = FUN_00414e76((int *)*param_1);
    if ((char)uVar4 == '\0') {
      iVar5 = FUN_004af96b(param_1[1],(int *)&local_8,local_1c,(undefined4 *)0x0);
      if (iVar5 == 0) {
        iVar5 = FUN_004b0376((int *)*param_1,local_8,local_1c);
        if (iVar5 != 0) {
          uVar6 = 0xff94;
        }
      }
    }
  }
  if ((bVar2 & 4) == 0) {
    pbVar1 = (byte *)(*param_1 + 0xc);
    *pbVar1 = *pbVar1 & 0xfb;
  }
  else {
    pbVar1 = (byte *)(*param_1 + 0xc);
    *pbVar1 = *pbVar1 | 4;
  }
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 8))(local_8);
  }
  return uVar6;
}


