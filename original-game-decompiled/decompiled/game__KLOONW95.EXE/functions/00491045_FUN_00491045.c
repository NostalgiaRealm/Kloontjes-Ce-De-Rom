
/* ==== FUN_00491045 @ 00491045 ==== 
 * signature: uint * __stdcall FUN_00491045(undefined4 param_1)
 * body: 00491045-0049110e
 */

uint * FUN_00491045(undefined4 param_1)

{
  char cVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  int local_28 [3];
  uint *local_1c;
  undefined *local_18;
  uint *local_14;
  int local_10;
  int local_c;
  uint *local_8;
  
  piVar2 = (int *)FUN_00490fe9(param_1);
  if (piVar2 == (int *)0x0) {
    puVar3 = (uint *)0x0;
  }
  else {
    local_28[0] = 8;
    local_28[1] = 0x2c4;
    iVar5 = 1;
    puVar3 = (uint *)FUN_004914ae();
    local_10 = FUN_004914a2(piVar2);
    if (0 < local_10) {
      do {
        FUN_0049145a(piVar2,iVar5,&local_c,(int *)&local_18);
        FUN_004563f4(&local_c);
        if (local_c == 8) {
          piVar4 = (int *)FUN_004914bc(&local_18);
          if (piVar4 != (int *)0x0) {
            cVar1 = FUN_00491475(piVar4,local_28,local_28 + 2);
            if (cVar1 != '\0') {
              FUN_00491489(puVar3,&local_c,local_28 + 2,'\x01');
              FUN_004825f0(local_28[2],local_1c);
            }
          }
        }
        FUN_004825f0(local_c,local_8);
        FUN_004825f0((int)local_18,local_14);
        iVar5 = iVar5 + 1;
      } while (iVar5 <= local_10);
    }
    FUN_004913fb(piVar2);
  }
  return puVar3;
}


