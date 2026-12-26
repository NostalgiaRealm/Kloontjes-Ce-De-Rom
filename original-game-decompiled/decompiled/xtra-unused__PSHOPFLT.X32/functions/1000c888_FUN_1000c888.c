
/* ==== FUN_1000c888 @ 1000c888 ==== 
 * signature: undefined4 __cdecl FUN_1000c888(uint * param_1)
 * body: 1000c888-1000c9d0
 */

uint __cdecl FUN_1000c888(uint *param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  ushort *unaff_EDI;
  uint local_10 [2];
  uint local_8;
  
  iVar2 = FUN_10014c20(param_1);
  FUN_10014de8(local_10,(uint *)(iVar2 + -4 + (int)param_1));
  for (local_8 = 0; local_8 < 5; local_8 = local_8 + 1) {
    uVar1 = _Widen(*(char *)((int)local_10 + local_8),unaff_EDI);
    *(char *)((int)local_10 + local_8) = (char)uVar1;
  }
  iVar2 = _strcmp((char *)local_10,&DAT_1001e39c);
  if (iVar2 == 0) {
    uVar3 = 1;
  }
  else {
    iVar2 = _strcmp((char *)local_10,&DAT_1001e3a4);
    if (iVar2 == 0) {
      uVar3 = 1;
    }
    else {
      iVar2 = _strcmp((char *)local_10,&DAT_1001e3ac);
      if (iVar2 == 0) {
        uVar3 = 1;
      }
      else {
        iVar2 = _strcmp((char *)local_10,&DAT_1001e3b4);
        if (iVar2 == 0) {
          uVar3 = 1;
        }
        else {
          iVar2 = _strcmp((char *)local_10,&DAT_1001e3bc);
          if (iVar2 == 0) {
            uVar3 = 1;
          }
          else {
            iVar2 = _strcmp((char *)local_10,&DAT_1001e3c4);
            if (iVar2 == 0) {
              uVar3 = 1;
            }
            else {
              uVar3 = _strcmp((char *)local_10,&DAT_1001e3cc);
              if (uVar3 == 0) {
                uVar3 = 1;
              }
              else {
                uVar3 = uVar3 & 0xffffff00;
              }
            }
          }
        }
      }
    }
  }
  return uVar3;
}


