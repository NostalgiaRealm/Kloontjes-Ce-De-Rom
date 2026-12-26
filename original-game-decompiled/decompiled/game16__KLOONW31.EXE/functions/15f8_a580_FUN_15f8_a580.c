
/* ==== FUN_15f8_a580 @ 15f8:a580 ==== 
 * signature: bool __stdcall16far FUN_15f8_a580(int param_1, byte param_2, int * param_3, undefined2 param_4)
 * body: 15f8:a580-15f8:a5ec;15f8:a5ee-15f8:a5ff
 */

bool __stdcall16far FUN_15f8_a580(int param_1,byte param_2,int *param_3,undefined2 param_4)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int in_DX;
  
  iVar3 = FUN_1010_01b6(*(undefined4 *)param_3);
  if (in_DX != 0 || iVar3 != 0) {
    bVar1 = *(byte *)(iVar3 + 0xe);
    if (bVar1 == 10) {
      bVar2 = FUN_15f8_a46a(param_2,(int *)CONCAT22(param_4,param_3));
      return bVar2;
    }
    if ((bVar1 < 0xb) && ((bVar1 == 2 || (bVar1 == 9)))) {
      if (param_1 == 5) {
        bVar2 = FUN_1050_1830(5,*(ulong *)(iVar3 + 0x20));
        return !bVar2;
      }
      bVar2 = FUN_1050_1830((byte)param_1,*(ulong *)(iVar3 + 0x20));
      return bVar2;
    }
  }
  return false;
}


