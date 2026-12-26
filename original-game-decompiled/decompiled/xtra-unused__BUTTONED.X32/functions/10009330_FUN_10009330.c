
/* ==== FUN_10009330 @ 10009330 ==== 
 * signature: undefined __cdecl FUN_10009330(int param_1, int param_2)
 * body: 10009330-100094cc
 */

void __cdecl FUN_10009330(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x1c);
  if (puVar1 != (undefined4 *)0x0) {
    if (param_2 == 1) {
      if ((HGLOBAL)*puVar1 != (HGLOBAL)0x0) {
        GlobalFree((HGLOBAL)*puVar1);
      }
      if ((HGDIOBJ)puVar1[1] != (HGDIOBJ)0x0) {
        DeleteObject((HGDIOBJ)puVar1[1]);
      }
      *puVar1 = 0;
      puVar1[1] = 0;
      return;
    }
    if (param_2 == 2) {
      if ((HGLOBAL)puVar1[2] != (HGLOBAL)0x0) {
        GlobalFree((HGLOBAL)puVar1[2]);
      }
      if ((HGDIOBJ)puVar1[3] != (HGDIOBJ)0x0) {
        DeleteObject((HGDIOBJ)puVar1[3]);
      }
      puVar1[2] = 0;
      puVar1[3] = 0;
      return;
    }
    if (param_2 == 3) {
      if ((HGLOBAL)puVar1[4] != (HGLOBAL)0x0) {
        GlobalFree((HGLOBAL)puVar1[4]);
      }
      if ((HGDIOBJ)puVar1[5] != (HGDIOBJ)0x0) {
        DeleteObject((HGDIOBJ)puVar1[5]);
      }
      puVar1[4] = 0;
      puVar1[5] = 0;
      return;
    }
    if (param_2 == 4) {
      if ((HGLOBAL)puVar1[6] != (HGLOBAL)0x0) {
        GlobalFree((HGLOBAL)puVar1[6]);
      }
      if ((HGDIOBJ)puVar1[7] != (HGDIOBJ)0x0) {
        DeleteObject((HGDIOBJ)puVar1[7]);
      }
      puVar1[6] = 0;
      puVar1[7] = 0;
      return;
    }
    if (param_2 == 5) {
      if ((HGLOBAL)puVar1[8] != (HGLOBAL)0x0) {
        GlobalFree((HGLOBAL)puVar1[8]);
      }
      if ((HGDIOBJ)puVar1[9] != (HGDIOBJ)0x0) {
        DeleteObject((HGDIOBJ)puVar1[9]);
      }
      puVar1[8] = 0;
      puVar1[9] = 0;
      return;
    }
    if (param_2 == 6) {
      if ((HGLOBAL)puVar1[10] != (HGLOBAL)0x0) {
        GlobalFree((HGLOBAL)puVar1[10]);
      }
      if ((HGDIOBJ)puVar1[0xb] != (HGDIOBJ)0x0) {
        DeleteObject((HGDIOBJ)puVar1[0xb]);
      }
      puVar1[10] = 0;
      puVar1[0xb] = 0;
      return;
    }
    if (param_2 == 7) {
      if ((HGLOBAL)puVar1[0xc] != (HGLOBAL)0x0) {
        GlobalFree((HGLOBAL)puVar1[0xc]);
      }
      if ((HGDIOBJ)puVar1[0xd] != (HGDIOBJ)0x0) {
        DeleteObject((HGDIOBJ)puVar1[0xd]);
      }
      puVar1[0xc] = 0;
      puVar1[0xd] = 0;
      return;
    }
    if (param_2 == 8) {
      if ((HGLOBAL)puVar1[0xe] != (HGLOBAL)0x0) {
        GlobalFree((HGLOBAL)puVar1[0xe]);
      }
      if ((HGDIOBJ)puVar1[0xf] != (HGDIOBJ)0x0) {
        DeleteObject((HGDIOBJ)puVar1[0xf]);
      }
      puVar1[0xe] = 0;
      puVar1[0xf] = 0;
    }
  }
  return;
}


