# RainWidget-theme

Skins for [RainWidget](https://github.com/subash-ev/RainWidget)'s gallery: each one in
`skins/<id>/`, laid out as RainWidget's gallery spec describes (`docs/spec/gallery.md` in
RainWidget):

```
skins/<id>/
├── skin/         the root config, as it installs
├── layouts/      layouts it brings, if any
├── README.md     shown on the gallery website and in the manager
├── LICENSE       the skin's own licence
└── skin.toml     name, author, version, licence and the config it installs as
```

Every skin belongs to its author and keeps its author's licence. The changes made so it runs
on RainWidget are listed in its README and are in this repository's history.

**Not published yet.** Skins whose `licence` is `NOASSERTION` have no licence that allows
sharing changed copies; they stay out of the published gallery until their authors grant one.
