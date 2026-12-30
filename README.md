# Japanese Imperial Era Calendar

The Japanese nengō changes with the era. Modern era years advance each January, including when accession occurs mid-year. Japan adopted the Western solar calendar in 1873. The early Meiji boundary below is a Gregorian alignment used for conversion.

The InfiltratorOS calendar resource `japanese` implements the [Japanese Imperial Era Calendar reference](docs/reference/README.md). The reference covers the selected historical convention, calculations, numerical limits, worked examples, vocabulary, public interface and sources.

- [Offline reconstruction and independent testing](docs/reference/REBUILD.md)
- [Feature and evidence register](docs/reference/COVERAGE.md)
- [Illustrated reading guide](docs/GUIDE.pdf)
- [Source history](SOURCE.md)

## Build and verify

Use a native GNU/Linux C++20 toolchain with Make, Bash and binutils. The public declarations are included. No Common source checkout or third-party development library is required for a normal build or test.

```sh
make -j2
make check
make audit-authorities
make sanitise
```

The portable resource is `build/Japanese Imperial Era Calendar.so`. Use `make deb` in a clean Git checkout for the portable Debian package or `make native-deb` for profile-guided compilation. The existing release workflow retains its source and Common revision identities.

## Model boundary

There is no succession forecast. New eras require an issued name, precise start and a new stable code. The pre-1873 projection cannot reconstruct a Japanese lunisolar record.
