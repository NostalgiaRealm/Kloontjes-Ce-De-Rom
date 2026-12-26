
/* ==== FUN_10006cc0 @ 10006cc0 ==== 
 * signature: int __stdcall FUN_10006cc0(int param_1)
 * body: 10006cc0-10006de3
 */

int FUN_10006cc0(int param_1)

{
  int *piVar1;
  int iVar2;
  int *unaff_ESI;
  undefined *puStack_78;
  undefined1 **ppuStack_74;
  int *piStack_70;
  HINSTANCE pHStack_6c;
  undefined1 *puStack_68;
  int *piStack_64;
  undefined *puStack_60;
  undefined1 *puStack_5c;
  undefined1 auStack_50 [8];
  undefined1 local_48 [56];
  int *piStack_10;
  undefined4 uStack_c;
  
  puStack_5c = local_48;
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  puStack_60 = &DAT_10021180;
  puStack_68 = (undefined1 *)0x10006cde;
  piStack_64 = piVar1;
  iVar2 = (**(code **)*piVar1)();
  if (iVar2 == 0) {
    pHStack_6c = (HINSTANCE)0x10006cec;
    (**(code **)(*unaff_ESI + 8))();
  }
  puStack_68 = auStack_50;
  pHStack_6c = DAT_100243c4;
  ppuStack_74 = (undefined1 **)0x10006cfe;
  piStack_70 = piVar1;
  (**(code **)(*piVar1 + 0x14))();
  ppuStack_74 = &puStack_68;
  puStack_78 = &DAT_10021270;
  iVar2 = (**(code **)(*piStack_10 + 0x1c))(piStack_10,uStack_c);
  if (iVar2 == 0) {
    LoadStringA(DAT_100243c4,100,(LPSTR)&pHStack_6c,0x40);
    iVar2 = (*pcRam7204a8a0)(&DAT_100212b0,9,&pHStack_6c,0,&DAT_1002440c);
    if (iVar2 == 0) {
      puStack_78 = (undefined *)0x0;
      iVar2 = (*pcRam7204a8a0)(&DAT_100212b0,3,&puStack_78,0,s_Speed_10024404);
      if (iVar2 == 0) {
        puStack_78 = (undefined *)0x3e8;
        iVar2 = (*pcRam7204a8a0)(&DAT_100212b0,3,&puStack_78,0,s_CompressLevel_100243f4);
        if (iVar2 == 0) {
          puStack_78 = (undefined *)0x736e6420;
          iVar2 = (*pcRam7204a8a0)(&DAT_100212b0,8,&puStack_78,4,s_DirTypes_100243e8);
        }
      }
    }
  }
  (**(code **)(*piVar1 + 0x18))(piVar1,DAT_100243c4,piStack_70);
  return iVar2;
}


