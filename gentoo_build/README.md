# gentoo_build

A fully automated Gentoo Linux build from the ground up.

The goal of this project is to take a Gentoo install from nothing to a working
system with no manual steps. Bash is the main language for now. Python and C may
be added later if a step needs them.

> **Status:** early work in progress. At the moment the project sets up and boots
> a QEMU/KVM virtual machine from the Gentoo minimal install ISO. The install
> itself is not automated yet.

## Requirements

- Linux host with KVM support (`/dev/kvm` available)
- `qemu` (`qemu-img` and `qemu-system-x86_64`)
- `curl`
- `bash`
- About 40 GB of free disk space for the VM disk image

## Project layout

| File        | Purpose                                                        |
|-------------|----------------------------------------------------------------|
| `config.sh` | Downloads the Gentoo ISO, creates the VM disk, and boots the VM |

## Usage

```bash
./config.sh
```

## What `config.sh` does

1. **Downloads the ISO (optional).** Asks whether to download the Gentoo minimal
   install ISO. If you answer `y`, it downloads
   `install-amd64-minimal-20261101T164556Z.iso` from `distfiles.gentoo.org` and
   saves it as `$HOME/Downloads/gentoo_amd64.iso`.
2. **Creates the VM disk.** Checks for a qcow2 disk at `$HOME/VM_Disks/gentoo_build`.
   If none exists, it creates the `$HOME/VM_Disks` directory if needed, then
   creates a 40 GB qcow2 image there.
3. **Boots the VM.** Starts QEMU in the background with these settings:

   | Setting  | Value                                      |
   |----------|--------------------------------------------|
   | Accel    | KVM, `-cpu host`                           |
   | Machine  | `q35`                                      |
   | CPU      | 4 cores (1 socket, 4 cores, 1 thread)      |
   | Memory   | 4096 MB                                    |
   | Graphics | `virtio` VGA, SDL display with OpenGL      |
   | Boot     | From CD-ROM (`-boot d`)                    |
   | CD-ROM   | `$HOME/Downloads/gentoo_amd64.iso`         |
   | Disk     | `$HOME/VM_Disks/gentoo_build` (virtio, qcow2) |

## Notes

- If you skip the download step, place the ISO at `$HOME/Downloads/gentoo_amd64.iso`
  yourself before running the script.
- The VM boots in legacy BIOS mode (no OVMF/UEFI firmware is loaded).

## Plan

1. Install Gentoo manually in the VM, following the Gentoo Handbook, to learn
   every step.
2. Delete that install and automate the whole process from start to finish.

## Roadmap

- [x] Download the Gentoo minimal install ISO
- [x] Create the VM disk and boot the installer in QEMU/KVM
- [ ] Automate disk partitioning and filesystems
- [ ] Automate stage3 download and extraction
- [ ] Automate chroot, Portage setup, and `make.conf`
- [ ] Automate kernel build and configuration
- [ ] Automate bootloader install and first boot
