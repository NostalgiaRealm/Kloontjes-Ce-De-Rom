
/* ==== FUN_0049110f @ 0049110f ==== 
 * signature: undefined __stdcall FUN_0049110f(uint * param_1, void * param_2, uint param_3)
 * body: 0049110f-004912ca
 */

void FUN_0049110f(uint *param_1,void *param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined1 local_150 [306];
  int local_1e;
  uint *local_1a;
  int local_14;
  uint *local_10;
  int local_c;
  uint *local_8;
  
  FUN_0047070a((int)local_150,param_2,param_3);
  FUN_00470e79((int)local_150,(byte *)&local_c);
  if ((local_c == 8) && (local_8 == (uint *)0x4)) {
    while( true ) {
      FUN_00470e79((int)local_150,(byte *)&local_c);
      if (local_c == 0) {
        return;
      }
      if (local_c == 8) {
        if (local_8 == (uint *)0x5) {
          return;
        }
        if (local_8 == (uint *)0x6) {
          return;
        }
      }
      if (local_c == 8) {
        if (local_8 == (uint *)0x1) {
          FUN_00470e79((int)local_150,(byte *)&local_c);
        }
        if ((local_c == 8) && (local_8 == (uint *)0x20)) {
          FUN_00470e79((int)local_150,(byte *)&local_c);
        }
      }
      FUN_004563f4(&local_c);
      puVar1 = local_8;
      if (((local_c != 8) || (FUN_00470e79((int)local_150,(byte *)&local_c), local_c != 8)) ||
         (local_8 != (uint *)0x6)) break;
      FUN_00470e79((int)local_150,(byte *)&local_c);
      if ((local_c == 8) && ((int)local_8 < 0x2b)) goto LAB_00491233;
      FUN_00490efe(param_1,(ushort)puVar1,&local_c);
      FUN_004825f0(local_c,local_8);
    }
    FUN_004825f0(local_c,local_8);
LAB_00491233:
    iVar3 = 1;
    local_8 = (uint *)0x0;
    FUN_00502fdb(param_2,&local_8,param_3,1);
    if ((local_8 != (uint *)0x0) && (puVar1 = FUN_004914e3(local_8), puVar1 != (uint *)0x0)) {
      iVar2 = FUN_004914a2((int *)puVar1);
      if (0 < iVar2) {
        do {
          FUN_0049145a((int *)puVar1,iVar3,&local_1e,&local_14);
          FUN_004563f4(&local_1e);
          if (local_1e == 8) {
            FUN_00490efe(param_1,(ushort)local_1a,&local_14);
          }
          FUN_004825f0(local_1e,local_1a);
          FUN_004825f0(local_14,local_10);
          iVar3 = iVar3 + 1;
        } while (iVar3 <= iVar2);
      }
      FUN_004913fb((int *)puVar1);
      FUN_00502f5f(local_8);
    }
  }
  return;
}


