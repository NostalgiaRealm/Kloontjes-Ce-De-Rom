
/* ==== FUN_10006450 @ 10006450 ==== 
 * signature: int * __cdecl FUN_10006450(char * param_1, char * param_2, int param_3, int param_4, int param_5, int param_6, undefined * param_7, int param_8, int param_9, int param_10)
 * body: 10006450-10006888
 */

/* WARNING: Removing unreachable block (ram,0x1000663d) */

int * __cdecl
FUN_10006450(char *param_1,char *param_2,int param_3,int param_4,int param_5,int param_6,
            undefined *param_7,int param_8,int param_9,int param_10)

{
  ushort *puVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  int *piVar11;
  
  uVar4 = FUN_100063f0(param_2,"TIFFClientOpen");
  if (uVar4 != 0xffffffff) {
    uVar7 = 0xffffffff;
    pcVar9 = param_1;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar2 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar2 != '\0');
    piVar5 = (int *)FUN_100097a0(~uVar7 + 0x1e0);
    if (piVar5 != (int *)0x0) {
      FUN_10009820(piVar5,0,0x1e0);
      uVar7 = 0xffffffff;
      *piVar5 = (int)(piVar5 + 0x78);
      pcVar9 = param_1;
      do {
        pcVar10 = pcVar9;
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        pcVar10 = pcVar9 + 1;
        cVar2 = *pcVar9;
        pcVar9 = pcVar10;
      } while (cVar2 != '\0');
      uVar7 = ~uVar7;
      pcVar9 = pcVar10 + -uVar7;
      piVar11 = piVar5 + 0x78;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *piVar11 = *(undefined4 *)pcVar9;
        pcVar9 = pcVar9 + 4;
        piVar11 = (int *)((int)piVar11 + 4);
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(char *)piVar11 = *pcVar9;
        pcVar9 = pcVar9 + 1;
        piVar11 = (int *)((int)piVar11 + 1);
      }
      piVar5[2] = uVar4 & 0xfffffcff;
      *(undefined2 *)(piVar5 + 0x48) = 0xffff;
      piVar5[0x4a] = 0;
      piVar5[0x49] = -1;
      piVar5[0x47] = -1;
      piVar5[0x6c] = param_3;
      piVar5[0x6d] = param_4;
      piVar5[0x6e] = param_5;
      piVar5[0x6f] = param_6;
      piVar5[0x70] = (int)param_7;
      piVar5[0x71] = param_8;
      piVar5[0x6a] = param_9;
      piVar5[0x6b] = param_10;
      piVar5[3] = 1;
      if (uVar4 == 0) {
        piVar5[3] = 0x8801;
      }
      cVar2 = *param_2;
      pcVar9 = param_2;
      while (cVar2 != '\0') {
        switch(*pcVar9) {
        case 'B':
          piVar5[3] = piVar5[3] & 0xfffffffdU | 1;
          break;
        case 'C':
          if (uVar4 == 0) {
            piVar5[3] = piVar5[3] | 0x8000;
          }
          break;
        case 'H':
          piVar5[3] = piVar5[3] & 0xfffffffdU | 1;
          break;
        case 'L':
          piVar5[3] = piVar5[3] & 0xfffffffeU | 2;
          break;
        case 'M':
          if (uVar4 == 0) {
            piVar5[3] = piVar5[3] | 0x800;
          }
          break;
        case 'b':
          if ((uVar4 & 0x100) != 0) {
            piVar5[3] = piVar5[3] | 0x80;
          }
          break;
        case 'c':
          if (uVar4 == 0) {
            piVar5[3] = piVar5[3] & 0xffff7fff;
          }
          break;
        case 'l':
          break;
        case 'm':
          if (uVar4 == 0) {
            piVar5[3] = piVar5[3] & 0xfffff7ff;
          }
        }
        pcVar9 = pcVar9 + 1;
        cVar2 = *pcVar9;
      }
      puVar1 = (ushort *)(piVar5 + 0x42);
      iVar6 = (*(code *)piVar5[0x6d])(piVar5[0x6c],puVar1,8);
      if (iVar6 == 8) {
        uVar3 = *puVar1;
        if ((uVar3 == 0x4d4d) || (uVar3 == 0x4949)) {
          FUN_100063a0((int)piVar5,(uint)uVar3,0);
          if ((*(byte *)(piVar5 + 3) & 0x80) != 0) {
            FUN_1000bc30((undefined1 *)((int)piVar5 + 0x10a));
            FUN_1000bc40((undefined1 *)(piVar5 + 0x43));
          }
          if (*(short *)((int)piVar5 + 0x10a) == 0x2a) {
            piVar5[3] = piVar5[3] | 0x200;
            piVar5[100] = 0;
            piVar5[0x66] = 0;
            piVar5[0x65] = 0;
            if (*param_2 == 'a') {
              iVar6 = FUN_10008000((int)piVar5);
              if (iVar6 != 0) {
                return piVar5;
              }
            }
            else if (*param_2 == 'r') {
              piVar5[5] = piVar5[0x43];
              if (((*(byte *)((int)piVar5 + 0xd) & 8) != 0) &&
                 (iVar6 = (*(code *)piVar5[0x6a])(piVar5[0x6c],piVar5 + 0x68,piVar5 + 0x69),
                 iVar6 == 0)) {
                piVar5[3] = piVar5[3] & 0xfffff7ff;
              }
              iVar6 = FUN_10009a90(piVar5);
              if (iVar6 != 0) {
                piVar5[0x67] = -1;
                piVar5[3] = piVar5[3] | 0x10;
                return piVar5;
              }
            }
          }
          else {
            FUN_100062b0(param_1,s_Not_a_TIFF_file__bad_version_num_1002f1ac);
          }
        }
        else {
          FUN_100062b0(param_1,s_Not_a_TIFF_file__bad_magic_numbe_1002f1dc);
        }
      }
      else {
        if (piVar5[2] == 0) {
          pcVar9 = s_Cannot_read_TIFF_header_1002f224;
        }
        else {
          if ((*(byte *)(piVar5 + 3) & 0x80) == 0) {
            uVar3 = 0x4949;
          }
          else {
            uVar3 = 0x4d4d;
          }
          *puVar1 = uVar3;
          *(undefined2 *)((int)piVar5 + 0x10a) = 0x2a;
          if ((*(byte *)(piVar5 + 3) & 0x80) != 0) {
            FUN_1000bc30((undefined1 *)((int)piVar5 + 0x10a));
          }
          piVar5[0x43] = 0;
          iVar6 = (*(code *)piVar5[0x6e])(piVar5[0x6c],puVar1,8);
          if (iVar6 == 8) {
            FUN_100063a0((int)piVar5,(uint)*puVar1,0);
            iVar6 = FUN_10008000((int)piVar5);
            if (iVar6 != 0) {
              piVar5[4] = 0;
              return piVar5;
            }
            goto LAB_10006695;
          }
          pcVar9 = s_Error_writing_TIFF_header_1002f208;
        }
        FUN_100062b0(param_1,pcVar9);
      }
LAB_10006695:
      piVar5[2] = 0;
      FUN_10006300(piVar5);
      return (int *)0x0;
    }
    FUN_100062b0("TIFFClientOpen",s__s__Out_of_memory__TIFF_structur_1002f23c);
  }
  (*(code *)param_7)(param_3);
  return (int *)0x0;
}


