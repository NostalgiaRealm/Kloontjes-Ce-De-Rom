
/* ==== FUN_1002ec00 @ 1002ec00 ==== 
 * signature: undefined4 __stdcall FUN_1002ec00(int * param_1, int * param_2, LPCSTR param_3, LPCSTR param_4, undefined4 param_5, undefined4 * param_6)
 * body: 1002ec00-1002ecb6
 */

undefined4
FUN_1002ec00(int *param_1,int *param_2,LPCSTR param_3,LPCSTR param_4,undefined4 param_5,
            undefined4 *param_6)

{
  HRSRC hResInfo;
  DWORD DVar1;
  HGLOBAL hResData;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  HMODULE local_8;
  undefined4 local_4;
  
  FUN_1002ecc0(param_1,&local_8,&local_4);
  hResInfo = FindResourceA(local_8,param_3,param_4);
  if (hResInfo != (HRSRC)0x0) {
    DVar1 = SizeofResource(local_8,hResInfo);
    hResData = LoadResource(local_8,hResInfo);
    if (hResData != (HGLOBAL)0x0) {
      puVar2 = LockResource(hResData);
      puVar3 = (undefined4 *)(**(code **)(*param_2 + 0xc))(param_2,DVar1);
      if (puVar3 == (undefined4 *)0x0) {
        return 0x80040002;
      }
      puVar5 = puVar3;
      for (uVar4 = DVar1 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar5 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
      for (uVar4 = DVar1 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined1 *)puVar5 = *(undefined1 *)puVar2;
        puVar2 = (undefined4 *)((int)puVar2 + 1);
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
      *param_6 = puVar3;
      FreeResource(hResData);
    }
  }
  FUN_1002ece0(param_1,&local_4);
  return 0;
}


